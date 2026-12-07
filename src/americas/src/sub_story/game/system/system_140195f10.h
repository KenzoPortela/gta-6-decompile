#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/system/system_14006b940.h"

#define FD_SLOTS_class_1465a9450 FD_SLOTS_class_1465fb190
struct class_1465a9450_vtbl { FD_SLOTS_class_1465a9450 } __attribute__((packed));
_Static_assert(sizeof(struct class_1465a9450_vtbl) == 392, "");
#define FD_FIELDS_class_1465a9450 FD_FIELDS_class_1465fb190
struct class_1465a9450 { union { struct class_1465a9450_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1465a9450 
#ifdef __cplusplus
int32_t vf3(); struct class_1465a9450 * ctor(); struct class_1465a9450 * deleting_dtor(uint32_t a2); struct s_140196350_32 * vf17(struct s_140196350_32 *a2, struct s_1404fb5e0_3 *a3); void dtor(); void vf5();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1465a9450) == 21494, "");
struct s_140195f10_32 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64;
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140195f10_32) == 24, "");
struct s_140195f10_33 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[8];
    uint32_t f0x10_32;
    uint32_t f0x14_32;
    uint8_t f0x18_8;
    uint8_t f0x19_8;
    uint8_t f0x1a_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140195f10_33) == 27, "");
struct s_140195f10_34 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[12];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140195f10_34) == 24, "");
struct s_140195f10_35 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[12];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140195f10_35) == 24, "");
#define s_140195f10_0 class_1465a9450

#define s_140195f10_0 class_1465a9450
struct class_1465a9450;

extern uint32_t g_149e38b98;

void sub_140195f10(struct s_140195f10_0 *a1, uint32_t a2);

#ifdef __cplusplus
}
#endif

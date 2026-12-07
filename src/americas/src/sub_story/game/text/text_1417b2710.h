#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/system/system_14006b940.h"
#define s_1417b2710_32 s_14012e770_0
#define s_1417b2790_32 s_140001550_33
#define s_1417b2790_33 s_140001440_32
#define s_1417b2790_34 s_140003c30_33
#define s_1417b2790_35 s_140001440_32
#define s_1417b2790_36 s_140001440_32
#define s_1417b28e0_32 s_14018d860_45
#define s_1417b28e0_33 s_140090630_0

#define FD_SLOTS_class_14662c020 FD_SLOTS_class_1461d2110
struct class_14662c020_vtbl { FD_SLOTS_class_14662c020 } __attribute__((packed));
_Static_assert(sizeof(struct class_14662c020_vtbl) == 288, "");
#define FD_FIELDS_class_14662c020 FD_FIELDS_class_1461d2110
struct class_14662c020 { union { struct class_14662c020_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14662c020 
#ifdef __cplusplus
struct class_14662c020 * ctor(uint64_t a2); struct class_14662c020 * deleting_dtor(uint32_t a2); uint64_t vf15(uint32_t a2); uint64_t vf2(); uint64_t vf23(); uint64_t vf29(); void vf34(struct s_1401279b0_32 *a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14662c020) == 1640, "");
struct s_1417b2790_1 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[20];
    uint32_t f0x1c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417b2790_1) == 32, "");
struct s_1417b2830_0 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint32_t f0x10_32;
    uint8_t _pad_0x14[16];
    uint8_t f0x24_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417b2830_0) == 37, "");
struct s_1417b2830_32 {
    uint8_t _pad_0x0[12];
    uint64_t f0xc_64;
    uint8_t _pad_0x14[12];
    uint8_t f0x20_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417b2830_32) == 33, "");
struct s_1417b28e0_1 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417b28e0_1) == 16, "");
#define s_1417b2790_0 class_14662c020

struct class_14662c020;
struct s_1417b2790_1;
struct s_1417b2830_0;
struct s_1417b28e0_1;

int8_t sub_1417b2790(struct class_14662c020 *a1, struct s_1417b2790_1 *a2);
int8_t sub_1417b2830(struct s_1417b2830_0 *a1);
void sub_1417b28e0(struct class_14662c020 *a1, struct s_1417b28e0_1 *a2);

#ifdef __cplusplus
}
#endif

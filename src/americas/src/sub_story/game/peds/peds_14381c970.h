#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/peds/peds_14381aeb0.h"
#define s_14381cb80_33 s_1400016d0_33
#define s_14381cb80_34 s_1400016d0_33
#define s_14381cb80_35 s_140049600_0
#define s_14381c970_34 s_14006d010_1
#define s_14381cb80_32 s_14006d010_1
#define s_14381cb80_1 s_1404d8000_16
#define s_14381c970_32 s_140001550_32
#define s_14381c970_33 s_140001550_33
#define s_14381c970_36 s_14381aef0_36
#define s_14381cb80_38 s_140410080_47
#define s_14381cb80_39 s_140082570_33
#define s_14381cb80_40 s_142e19a90_36
#define s_14381cb80_41 s_14018d010_32
#define s_14381cb80_42 s_1402c2360_34

#define FD_SLOTS_class_146511ef0 FD_SLOTS_class_146511e90
struct class_146511ef0_vtbl { FD_SLOTS_class_146511ef0 } __attribute__((packed));
_Static_assert(sizeof(struct class_146511ef0_vtbl) == 40, "");
#define FD_FIELDS_class_146511ef0 FD_FIELDS_class_146511e90 \
    uint64_t f0x10_64;  \
    uint8_t f0x18_8; \
    uint8_t _pad_0x19[7]; \
    uint8_t f0x20_8; \
    uint8_t f0x21_8; \
    uint8_t _pad_0x22[6];
struct class_146511ef0 { union { struct class_146511ef0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146511ef0 
#ifdef __cplusplus
struct class_146511ef0 * ctor(uint64_t a2); struct class_146511ef0 * deleting_dtor(uint32_t a2); void dtor(); void vf4(struct s_1404d8000_16 *a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146511ef0) == 40, "");
struct s_14381c970_35 {
    uint8_t _pad_0x0[4];
    uint32_t f0x4_32;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14381c970_35) == 16, "");
struct s_14381cb80_36 {
    uint8_t _pad_0x0[4256];
    uint64_t f0x10a0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14381cb80_36) == 4264, "");
struct s_14381cb80_37 {
    uint8_t _pad_0x0[10230];
    uint8_t f0x27f6_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14381cb80_37) == 10231, "");

struct class_146511ef0;
struct s_1404d8000_16;

extern const uint8_t g_146511ef0[];
extern uint64_t g_146bcadf0;
extern uint8_t g_148fe6a50[];
extern uint8_t g_148fe6a58;
extern uint32_t g_148fe6a60;

int8_t class_146511ef0__vf0(uint64_t a1, uint32_t a2);
void *class_146511ef0__vf1(uint64_t a1, void *a2);

#ifdef __cplusplus
}
#endif

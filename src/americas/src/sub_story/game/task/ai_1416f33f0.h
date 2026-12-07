#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/peds/peds_140215840.h"
#define s_1416f33f0_32 s_1400016d0_33
#define s_1416f3590_32 s_1400016d0_33
#define s_1416f3610_32 s_1400016d0_33
#define s_1416f3790_32 s_1400016d0_33
#define s_1416f3790_33 s_1400016d0_33
#define s_1416f33f0_33 s_14000e2a0_37
#define s_1416f33f0_34 s_140082520_32
#define s_1416f33f0_35 s_14000b5b0_33
#define s_1416f3790_0 s_1416f3610_0
#define s_1416f3610_33 s_140082570_33
#define s_1416f3610_34 s_14006a130_0
#define s_1416f3610_35 s_140003c30_33
#define s_1416f3790_34 s_14004a9e0_33
#define s_1416f3790_35 s_140082520_32
#define s_1416f3790_36 s_1405aa280_36
#define s_1416f3790_37 s_140bc32b0_41
#define s_1416f3790_38 s_140001440_32
#define s_1416f3790_39 s_14000b5b0_33
#define s_1416f3790_40 s_1400f0f10_33

#define FD_SLOTS_class_1464036a0 FD_SLOTS_class_1463fa7c0
struct class_1464036a0_vtbl { FD_SLOTS_class_1464036a0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1464036a0_vtbl) == 1056, "");
#define FD_FIELDS_class_1464036a0 FD_FIELDS_class_1463fa7c0
struct class_1464036a0 { union { struct class_1464036a0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1464036a0 
#ifdef __cplusplus
int32_t vf21(); int32_t vf27(uint32_t a2, uint32_t a3); int32_t vf28(); struct class_1464036a0 * ctor(struct s_14048a690_39 *a2); struct class_1464036a0 * vf4(); uint64_t vf31();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1464036a0) == 2936, "");
struct s_1416f3590_0 {
    uint8_t _pad_0x0[160];
    uint64_t f0xa0_64;
    uint8_t _pad_0xa8[8];
    uint64_t f0xb0_64;
    uint8_t _pad_0xb8[152];
    uint64_t f0x150_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416f3590_0) == 344, "");
struct s_1416f3610_0 {
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
            uint8_t _pad_0x8[8];
            uint64_t f0x10_64;
            uint64_t f0x18_64;
            uint8_t f0x20_8;
            uint8_t _pad_0x21[3];
            uint32_t f0x24_32;
            uint8_t _pad_0x28[4];
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[36];
            uint64_t f0x24_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416f3610_0) == 44, "");
struct s_1416f3610_36 {
    uint8_t _pad_0x0[1552];
    uint32_t f0x610_32;
    uint32_t f0x614_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416f3610_36) == 1560, "");

struct class_1464036a0;
struct s_1416f3590_0;
struct s_1416f3610_0;
struct s_1416f3610_0;

void sub_1416f3590(struct s_1416f3590_0 *a1);
void sub_1416f3610(struct s_1416f3610_0 *a1);
int32_t sub_1416f3790(struct s_1416f3790_0 *a1);

#ifdef __cplusplus
}
#endif

#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/peds/peds_140216050.h"
#define s_142cb6970_1 s_1400016d0_33
#define s_142cb6ba0_1 s_1400016d0_33
#define s_142cb6520_32 s_14012e0f0_35
#define s_142cb6520_33 s_140002320_36
#define s_142cb6520_34 s_140002320_36
#define s_142cb66b0_1 s_140001440_32
#define s_142cb66b0_32 s_140001440_32
#define s_142cb66b0_33 s_1400019e0_34
#define s_142cb66b0_34 s_14003aff0_32
#define s_142cb68a0_32 s_140006c10_32
#define s_142cb6910_0 s_140004850_16
#define s_142cb6910_33 s_140330cb0_35
#define s_142cb6970_32 s_14006d100_32
#define s_142cb6970_33 s_141e09120_61
#define s_142cb6970_34 s_140667990_32
#define s_142cb6c00_0 s_140094bc0_1
#define s_142cb6c00_2 s_1400095e0_32
#define s_142cb6c50_0 s_140003fc0_0
#define s_142cb6db0_32 s_14000b0e0_35
#define s_142cb6db0_33 s_140001440_34
#define s_142cb6db0_37 s_140002320_36
#define s_142cb6db0_38 s_1400019e0_34
#define s_142cb6db0_39 s_1400019e0_34
#define s_142cb73a0_0 s_140005030_32
#define s_142cb73a0_2 s_140001440_34
#define s_142cb73a0_32 s_140001440_34
#define s_142cb7480_1 s_140001440_32
#define s_142cb7480_32 s_140082570_33

#define FD_SLOTS_class_1466c0820 FD_SLOTS_class_1466c1a00
struct class_1466c0820_vtbl { FD_SLOTS_class_1466c0820 } __attribute__((packed));
_Static_assert(sizeof(struct class_1466c0820_vtbl) == 1128, "");
#define FD_FIELDS_class_1466c0820 FD_FIELDS_class_1466c1a00
struct class_1466c0820 { union { struct class_1466c0820_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1466c0820 
#ifdef __cplusplus
int32_t vf118(uint32_t a2, uint64_t a3); int32_t vf20(); int32_t vf21(); int32_t vf27(uint32_t a2, uint32_t a3); int32_t vf28(); int32_t vf94(); struct class_1466c0820 * ctor(struct s_140fdecc0_1 *a2, uint32_t a3, uint32_t a4); struct class_1466c0820 * deleting_dtor(uint32_t a2); struct class_1466c0820 * vf4(); uint64_t vf140(); void vf138();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1466c0820) == 2936, "");
struct s_142cb68f0_1 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint8_t _pad_0x28[116];
    uint32_t f0x9c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142cb68f0_1) == 160, "");
struct s_142cb6910_32 {
    uint8_t _pad_0x0[136];
    uint64_t f0x88_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142cb6910_32) == 144, "");
struct s_142cb6ba0_0 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint64_t f0x18_64;
    uint8_t _pad_0x20[8];
    uint64_t f0x28_64;
    uint16_t f0x30_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142cb6ba0_0) == 50, "");
struct s_142cb6db0_34 {
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint8_t _pad_0xc[4];
    uint32_t f0x10_32;
    uint8_t _pad_0x14[4];
    uint64_t f0x18_64;
    uint64_t f0x20_64;
    uint64_t f0x28_64;
    uint32_t f0x30_32;
    uint8_t _pad_0x34[68];
    uint32_t f0x78_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142cb6db0_34) == 124, "");
struct s_142cb6db0_35 {
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
            uint32_t f0x8_32;
            uint8_t _pad_0xc[4];
            uint32_t f0x10_32;
            uint8_t _pad_0x14[4];
            uint64_t f0x18_64;
            uint64_t f0x20_64;
            uint64_t f0x28_64;
            uint32_t f0x30_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[4];
            uint32_t f0x4_32;
            uint64_t f0x8_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_142cb6db0_35) == 52, "");
struct s_142cb6db0_36 {
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
            uint32_t f0x8_32;
            uint8_t _pad_0xc[28];
            uint64_t f0x28_64;
            uint32_t f0x30_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[4];
            uint32_t f0x4_32;
            uint64_t f0x8_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_142cb6db0_36) == 52, "");
#define s_142cb6970_0 class_1463536a0
#define s_142cb6ba0_32 class_1463e5de0

struct class_1463536a0;
struct class_14659e650;
struct s_140001440_32;
struct s_142cb68f0_1;
struct s_140004850_16;
struct s_1400016d0_33;
struct s_142cb6ba0_0;
struct s_1400016d0_33;
struct s_140094bc0_1;
struct s_1400095e0_32;
struct s_140003fc0_0;
struct s_140005030_32;
struct s_140001440_32;

extern const uint8_t g_146369a68[];
extern uint64_t g_146a0f2a8;

int8_t sub_142cb68f0(uint64_t a1, struct s_142cb68f0_1 *a2);
struct class_14659e650 *class_1463536a0__vf39(void);
int8_t sub_142cb6910(struct s_142cb6910_0 *a1, uint32_t a2);
struct s_142cb6ba0_0 *sub_142cb6ba0(struct s_142cb6ba0_0 *a1, struct s_142cb6ba0_1 *a2, void *a3, void *a4);
struct s_142cb6c00_0 *sub_142cb6c00(struct s_142cb6c00_0 *a1, uint64_t a2, struct s_142cb6c00_2 *a3);
void sub_142cb6c50(struct s_142cb6c50_0 *a1, void *a2);
uint64_t sub_142cb73a0(struct s_142cb73a0_0 *a1);

#ifdef __cplusplus
}
#endif

#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/scene/scene_140989c90.h"
#define s_1411ba140_32 s_1400016d0_33
#define s_1411ba270_0 s_1400016d0_33
#define s_1411ba380_0 s_1400016d0_33
#define s_1411ba380_32 s_14044cb70_0
#define s_1411ba140_33 s_1402772f0_35
#define s_1411ba140_34 s_140f00a60_32
#define s_1411ba270_32 s_140003c30_33
#define s_1411ba380_33 s_140aa9af0_33
#define s_1411ba380_35 s_1405aa280_36
#define s_1411ba380_36 s_140aa9af0_36
#define s_1411ba380_37 s_1403c7ca0_33
#define s_1411ba380_38 s_1400c0460_34
#define s_1411ba850_32 s_140106a40_33
#define s_1411ba850_33 s_14000bb80_34
#define s_1411ba850_34 s_1401774e0_33
#define s_1411ba850_35 s_1402e61b0_35
#define s_1411ba850_36 s_140001830_35
#define s_1411ba850_37 s_1400095a0_32
#define s_140aaa390_0 s_1400016d0_33

#define FD_SLOTS_class_1466582e0 FD_SLOTS_class_146651560
struct class_1466582e0_vtbl { FD_SLOTS_class_1466582e0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1466582e0_vtbl) == 1560, "");
#define FD_FIELDS_class_1466582e0 FD_FIELDS_class_146651560
struct class_1466582e0 { union { struct class_1466582e0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1466582e0 
#ifdef __cplusplus
int32_t vf178(); int32_t vf188(int32_t a2, uint32_t a3); int8_t vf165(); struct class_1466582e0 * ctor(struct class_1466582e0 *a2); struct class_1466582e0 * ctor_2(struct s_14001b020_1 *a2); struct class_1466582e0 * deleting_dtor(uint32_t a2); struct class_1466582e0 * vf4(); uint64_t vf185(); void vf193();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1466582e0) == 2974, "");
struct s_1411ba7e0_0 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[40];
    uint8_t f0x38_8;
    uint8_t _pad_0x39[7];
    uint32_t f0x40_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411ba7e0_0) == 68, "");
struct s_1411ba850_38 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[24];
            union { uint32_t f0x18_32; float f0x18_f32; };
            uint8_t _pad_0x1c[4];
            uint32_t f0x20_32;
            uint8_t _pad_0x24[4];
            uint16_t f0x28_16;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[32];
            uint64_t f0x20_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411ba850_38) == 42, "");
#define s_1411ba380_34 class_146628a10

struct class_146651560;
struct class_146657060;
struct class_1466582e0;
struct s_1400016d0_33;
struct s_1400016d0_33;
struct s_1400016d0_33;
struct s_1411ba7e0_0;

int8_t class_1466527e0__vf179(uint64_t a1, uint32_t a2);
int8_t sub_1411ba250(uint32_t a1);
int8_t sub_1411ba270(struct s_1411ba270_0 *a1, void *a2);
int32_t sub_1411ba380(struct s_1411ba380_0 *a1, uint64_t a2);
int32_t sub_1411ba720(struct s_140aaa390_0 *a1, uint128_t a2, uint128_t a3, uint64_t a4);
int32_t sub_1411ba7e0(struct s_1411ba7e0_0 *a1, uint128_t a2, uint128_t a3, uint64_t a4);
int32_t sub_1411ba850(uint64_t a1, float a2, uint128_t a3, void *a4, uint64_t a5, uint64_t a6, uint64_t a7, uint64_t a8);

#ifdef __cplusplus
}
#endif

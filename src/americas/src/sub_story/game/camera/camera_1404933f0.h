#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/renderer/renderer_14015c7e0.h"
#include "americas/src/sub_story/game/scene/scene_140260530.h"
#define s_1404934d0_33 s_1400016d0_33
#define s_1404939c0_0 s_1400016d0_33
#define s_1404939c0_32 s_1400016d0_33
#define s_140493a30_0 s_1400016d0_33
#define s_140494410_34 s_1400016d0_33
#define s_140494490_33 s_1400016d0_33
#define s_1404943c0_1 s_140221bf0_33
#define s_140494410_1 s_140221bf0_33
#define s_140494490_1 s_140221bf0_33
#define s_140494230_0 s_14025a030_0
#define s_1404934d0_32 s_140001440_32
#define s_1404934d0_34 s_140481a60_33
#define s_1404934d0_35 s_140080cb0_32
#define s_1404934d0_36 s_140001440_32
#define s_1404934d0_37 s_14003d350_38
#define s_1404938d0_32 s_1400df830_33
#define s_140493990_32 s_140003730_35
#define s_140493a30_32 s_140001550_32
#define s_140493a30_33 s_140003a10_33
#define s_140493a30_34 s_140038eb0_34
#define s_140493f90_33 s_1400fad70_35
#define s_140493f90_34 s_140295a80_34
#define s_140494120_0 s_140494100_0
#define s_140494280_35 s_1401614a0_32
#define s_140494640_32 s_1400df830_33
#define s_1409519a0_0 s_140318010_0
#define s_1451c5f00_16 s_14002eb40_35
#define s_1452cd690_0 s_1400016d0_33

#define FD_SLOTS_class_1461dd630 FD_SLOTS_class_146187b70 \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4; \
    fn_t vf5; \
    fn_t vf6; \
    fn_t vf7; \
    fn_t vf8; \
    fn_t vf9; \
    fn_t vf10; \
    fn_t vf11; \
    fn_t vf12; \
    fn_t vf13; \
    fn_t vf14; \
    fn_t vf15; \
    fn_t vf16; \
    fn_t vf17; \
    fn_t vf18;
struct class_1461dd630_vtbl { FD_SLOTS_class_1461dd630 } __attribute__((packed));
_Static_assert(sizeof(struct class_1461dd630_vtbl) == 152, "");
#define FD_SLOTS_class_14662cc90 FD_SLOTS_class_1461d25b0
struct class_14662cc90_vtbl { FD_SLOTS_class_14662cc90 } __attribute__((packed));
_Static_assert(sizeof(struct class_14662cc90_vtbl) == 312, "");
#define FD_FIELDS_class_1461dd630 FD_FIELDS_class_146187b70
struct class_1461dd630 { union { struct class_1461dd630_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1461dd630 
#ifdef __cplusplus
int32_t vf3(uint32_t a2); int32_t vf9(uint128_t a2); struct class_1461dd630 * ctor(); struct class_1461dd630 * deleting_dtor(uint32_t a2); uint64_t vf6(); void vf7();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1461dd630) == 4232, "");
#define FD_FIELDS_class_14662cc90 FD_FIELDS_class_1461d25b0
struct class_14662cc90 { union { struct class_14662cc90_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14662cc90 
#ifdef __cplusplus
int8_t vf36(struct s_140221bf0_33 *a2); struct class_14662cc90 * ctor(uint64_t a2); struct class_14662cc90 * deleting_dtor(uint32_t a2); struct s_140015330_32 * vf33(); uint64_t vf15(int32_t a2); void vf1();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14662cc90) == 1640, "");
struct s_140493460_0 {
    uint8_t _pad_0x0[2020];
    uint32_t f0x7e4_32;
    uint8_t _pad_0x7e8[4];
    uint8_t f0x7ec_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140493460_0) == 2029, "");
struct s_140493a30_35 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[52432];
            uint8_t f0xccd0_8;
            uint8_t f0xccd1_8;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[52432];
            uint16_t f0xccd0_16;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140493a30_35) == 52434, "");
struct s_140493f90_32 {
    uint8_t _pad_0x0[64];
    uint64_t f0x40_64;
    uint64_t f0x48_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140493f90_32) == 80, "");
struct s_140494100_0 {
    uint8_t _pad_0x0[768];
    uint64_t f0x300_64;
    uint64_t f0x308_64;
    uint32_t f0x310_32;
    uint8_t _pad_0x314[28];
    uint32_t f0x330_32;
    uint64_t f0x334_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140494100_0) == 828, "");
struct s_140494140_0 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[152];
    uint32_t f0xa0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140494140_0) == 164, "");
struct s_140494280_33 {
    union {
        struct __attribute__((packed)) {
            uint32_t f0x0_32;
            uint32_t f0x4_32;
            uint32_t f0x8_32;
            uint32_t f0xc_32;
            uint64_t f0x10_64;
            uint16_t f0x18_16;
            uint16_t f0x1a_16;
        };
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
            uint64_t f0x8_64;
            uint8_t _pad1_0x10[8];
            uint32_t f0x18_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140494280_33) == 28, "");
struct s_140494280_34 {
    uint8_t _pad_0x0[5];
    uint32_t f0x5_32;
    uint8_t _pad_0x9[4];
    uint32_t f0xd_32;
    uint8_t _pad_0x11[4];
    uint32_t f0x15_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140494280_34) == 25, "");
struct s_1404943c0_32 {
    uint8_t _pad_0x0[176];
    uint64_t f0xb0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404943c0_32) == 184, "");
#define s_140494280_32 class_14618dfd0
#define s_1404934d0_0 class_1461dd630
#define s_1404940c0_0 class_1461dd630
#define s_140494410_33 class_1462e68f0
#define s_140494410_32 class_1465fb480
#define s_140494490_32 class_1465fb480

struct class_1461d25b0;
struct class_1461dd630;
struct class_1465aa040;
struct class_146629a40;
struct class_14662cc90;
struct s_1400016d0_33;
struct s_1400016d0_33;
struct s_140494100_0;
struct s_140494100_0;
struct s_140494140_0;
struct s_14025a030_0;
struct s_140221bf0_33;
struct s_140221bf0_33;
struct s_140221bf0_33;
struct s_140318010_0;
struct s_14002eb40_35;
struct s_1400016d0_33;

extern uint64_t g_147599c78;
extern uint8_t g_147599c80[];
extern uint8_t g_147599c8c;
extern uint64_t g_149c60e30;
extern uint64_t g_14aa283a0;

int8_t sub_140493460(struct class_1461dd630 *a1);
void sub_1404934d0(struct class_1461dd630 *a1);
void sub_1404938d0(void *a1);
int32_t sub_140493930(void *a1, uint32_t a2, uint32_t a3, uint128_t a4);
int8_t sub_140493990(uint32_t a1);
int8_t sub_1404939c0(struct s_1404939c0_0 *a1);
int32_t sub_140493a20(void);
void *sub_140493a30(struct s_140493a30_0 *a1, uint32_t a2, uint64_t a3);
void *class_146629a40__vf19(struct class_146629a40 *self, uint32_t a2, uint32_t a3);
void sub_1404940c0(struct class_1461dd630 *a1);
void sub_140494100(struct s_140494100_0 *a1);
void sub_140494120(struct s_140494120_0 *a1);
int32_t sub_140494140(struct s_140494140_0 *a1, uint32_t a2);
struct s_1409519a0_0 *sub_1404941d0(void *a1);
void sub_140494230(struct s_140494230_0 *a1, uint32_t a2);
void *sub_140494280(uint32_t a1);
void sub_140494640(struct s_1452cd690_0 *a1);

#ifdef __cplusplus
}
#endif

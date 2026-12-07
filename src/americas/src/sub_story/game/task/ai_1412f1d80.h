#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1412f24f0_1 s_140196350_32
#define s_1412f1d80_32 s_140001550_33
#define s_1412f1d80_33 s_140001550_33
#define s_1412f24f0_32 s_140191490_34
#define s_1412f2570_32 s_14000c2f0_34
#define s_1412f2660_1 s_1402340c0_33
#define s_1412f2ae0_0 s_140040480_32
#define s_1412f2bd0_1 s_1412f2bd0_0
#define s_1412f2bd0_32 s_140001550_32
#define s_1412f2bd0_34 s_140003a10_33
#define s_1412f2bd0_35 s_140003a10_33
#define s_1412f2bd0_37 s_14001b020_1
#define s_1412f2bd0_38 s_14001b020_1
#define s_1412f2bd0_39 s_140003a10_33
#define s_1412f2bd0_40 s_140003a10_33
#define s_1412f2bd0_41 s_14001b020_1
#define s_1412f2bd0_42 s_140003a10_33
#define s_1412f2bd0_43 s_140003a10_33
#define s_1412f2bd0_44 s_14001b020_1
#define s_1412f2bd0_45 s_14001b020_1
#define s_1412f2bd0_46 s_14001b020_1
#define s_1412f2bd0_47 s_14001b020_1
#define s_1451fcd90_0 s_1411cdc90_1
#define s_1411cdc90_1 s_1407e85d0_32

struct s_1412f1d80_0 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[4];
    uint32_t f0x1c_32;
    uint8_t _pad_0x20[8];
    uint64_t f0x28_64;
    union { uint32_t f0x30_32; float f0x30_f32; };
    union { uint32_t f0x34_32; float f0x34_f32; };
    uint32_t f0x38_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1412f1d80_0) == 60, "");
struct s_1412f2660_0 {
    uint8_t _pad_0x0[700];
    uint32_t f0x2bc_32;
    uint8_t _pad_0x2c0[2100];
    uint32_t f0xaf4_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1412f2660_0) == 2808, "");
struct s_1412f2730_0 {
    uint8_t _pad_0x0[332];
    union { uint32_t f0x14c_32; float f0x14c_f32; };
    uint8_t _pad_0x150[300];
    uint32_t f0x27c_32;
    uint8_t _pad_0x280[112];
    uint32_t f0x2f0_32;
    uint8_t _pad_0x2f4[4];
    uint32_t f0x2f8_32;
    uint8_t _pad_0x2fc[16];
    uint32_t f0x30c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1412f2730_0) == 784, "");
struct s_1412f2bd0_0 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[64];
            uint32_t f0x40_32;
            uint32_t f0x44_32;
            uint8_t _pad_0x48[256];
            uint64_t f0x148_64;
            uint32_t f0x150_32;
            uint8_t _pad_0x154[536];
            uint32_t f0x36c_32;
            uint64_t f0x370_64;
            uint8_t f0x378_8;
            uint8_t f0x379_8;
            uint16_t f0x37a_16;
            uint8_t _pad_0x37c[36];
            uint64_t f0x3a0_64;
            uint32_t f0x3a8_32;
            uint8_t _pad_0x3ac[68];
            uint64_t f0x3f0_64;
            uint8_t _pad_0x3f8[256];
            uint64_t f0x4f8_64;
            uint32_t f0x500_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[64];
            uint64_t f0x40_64;
            uint8_t _pad1_0x48[260];
            union { uint32_t f0x14c_32; float f0x14c_f32; };
            uint8_t _pad1_0x150[552];
            uint16_t f0x378_16;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1412f2bd0_0) == 1284, "");
struct s_1412f2bd0_33 {
    uint8_t _pad_0x0[1820];
    uint32_t f0x71c_32;
    uint64_t f0x720_64;
    uint8_t f0x728_8;
    uint8_t f0x729_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1412f2bd0_33) == 1834, "");
struct s_1412f2bd0_36 {
    uint8_t _pad_0x0[1872];
    uint64_t f0x750_64;
    uint32_t f0x758_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1412f2bd0_36) == 1884, "");

struct s_1412f1d80_0;
struct s_140196350_32;
struct s_1412f2660_0;
struct s_1402340c0_33;
struct s_1412f2730_0;
struct s_140040480_32;
struct s_1412f2bd0_0;
struct s_1412f2bd0_0;
struct s_1407e85d0_32;

extern const uint8_t g_146683f88[];
extern uint8_t g_149e52708[];
extern uint8_t g_149e530fc[];
extern uint8_t g_149e53108;
extern uint8_t g_149e5310c[];
extern uint8_t g_149e53118;
extern uint8_t g_149e5312c[];
extern uint8_t g_149e53138;
extern uint8_t g_149e5313c[];
extern uint8_t g_149e53148;
extern uint8_t g_149e5314c[];
extern uint8_t g_149e53158;
extern uint8_t g_149e5315c[];
extern uint8_t g_149e53168;
extern uint8_t g_149e531dc[];
extern uint8_t g_149e531e8;
extern uint8_t g_149e531f0[];
extern uint8_t g_149e53228[];
extern uint8_t g_149e53260[];
extern uint8_t g_149e53298[];
extern uint32_t g_14aac16f4;
extern uint8_t g_14aac1720[];

void sub_1412f1d80(struct s_1412f1d80_0 *a1, uint64_t a2, uint32_t a3);
void sub_1412f2480(void *a1, struct s_1451fcd90_0 *a2, uint32_t a3, uint8_t a4);
int32_t sub_1412f24d0(uint32_t a1);
void sub_1412f24f0(void *a1, struct s_1412f24f0_1 *a2, int8_t a3);
void sub_1412f2570(struct s_1451fcd90_0 *a1, void *a2, uint32_t a3, uint32_t a4);
void sub_1412f2660(struct s_1412f2660_0 *a1, struct s_1412f2660_1 *a2);
void sub_1412f2730(struct s_1412f2730_0 *a1, struct s_1412f2ae0_0 *a2, void *a3, uint128_t a4, uint32_t a5);
uint128_t sub_1412f29e0(uint128_t a1, float a2);
int64_t sub_1412f2a00(float a1);
float sub_1412f2a30(void *a1, void *a2, void *a3);
uint64_t sub_1412f2ae0(struct s_1412f2ae0_0 *a1, float a2);
void sub_1412f2bd0(struct s_1412f2bd0_0 *a1, struct s_1412f2bd0_1 *a2, int64_t a3);

#ifdef __cplusplus
}
#endif

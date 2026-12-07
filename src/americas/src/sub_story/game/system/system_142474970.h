#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/system/system_141b4d880.h"
#define s_142474a90_0 s_140009e40_0
#define s_142474cf0_1 s_140094460_2
#define s_142475030_0 s_141b4d920_0
#define s_1424753f0_0 s_141b4d920_0
#define s_142474a90_32 s_140188430_32
#define s_142474a90_33 s_140188430_33
#define s_142474be0_0 s_1410439b0_16
#define s_142474ca0_1 s_1400095e0_34
#define s_142474cf0_32 s_140121f20_32
#define s_142474e20_32 s_140121f20_32
#define s_142474f50_1 s_141560de0_43
#define s_142474f80_32 s_140001550_32
#define s_142474f80_33 s_1408cf5d0_34
#define s_142475010_1 s_141560de0_43

#define FD_SLOTS_class_1461ecea0 FD_SLOTS_class_1461e0480
struct class_1461ecea0_vtbl { FD_SLOTS_class_1461ecea0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1461ecea0_vtbl) == 24, "");
#define FD_FIELDS_class_1461ecea0 FD_FIELDS_class_1461e0480
struct class_1461ecea0 { union { struct class_1461ecea0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1461ecea0 
#ifdef __cplusplus
struct class_1461ecea0 * deleting_dtor(uint32_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1461ecea0) == 74390, "");
struct s_1424749d0_1 {
    uint8_t _pad_0x0[40];
    uint32_t f0x28_32;
    uint8_t _pad_0x2c[4];
    uint64_t f0x30_64;
    uint8_t _pad_0x38[28];
    uint8_t f0x54_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1424749d0_1) == 85, "");
struct s_1424749d0_2 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint8_t _pad_0x10[8];
    uint64_t f0x18_64;
    uint8_t _pad_0x20[8];
    uint32_t f0x28_32;
    uint8_t _pad_0x2c[12];
    uint64_t f0x38_64;
    uint8_t _pad_0x40[16];
    uint32_t f0x50_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1424749d0_2) == 84, "");
struct s_142474c50_0 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint32_t f0x10_32;
    uint8_t _pad_0x14[12];
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142474c50_0) == 36, "");
struct s_142474e20_1 {
    uint8_t _pad_0x0[74136];
    uint64_t f0x12198_64;
    uint8_t _pad_0x121a0[80];
    uint64_t f0x121f0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142474e20_1) == 74232, "");
struct s_142475140_32 {
    uint8_t _pad_0x0[74120];
    uint64_t f0x12188_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142475140_32) == 74128, "");
struct s_1424751f0_0 {
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint8_t _pad_0xc[4];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[8];
    uint64_t f0x20_64;
    uint64_t f0x28_64;
    uint64_t f0x30_64;
    uint8_t f0x38_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1424751f0_0) == 57, "");
#define s_1424751c0_0 class_1461e0480

struct class_1461e0480;
struct class_1461e0688;
struct class_1461e0690;
struct class_1461e06a0;
struct class_1461e0720;
struct class_1461ecea0;
struct class_146393b60;
struct s_1424749d0_1;
struct s_1424749d0_2;
struct s_140009e40_0;
struct s_142474c50_0;
struct s_1400095e0_34;
struct s_140094460_2;
struct s_142474e20_1;
struct s_141560de0_43;
struct s_141560de0_43;
struct s_141b4d920_0;
struct s_1424751f0_0;
struct s_141b4d920_0;

extern const uint8_t g_1461e0720[];
extern const uint8_t g_1461ecea0[];
extern uint64_t g_1475defe8;
extern uint64_t g_1475df248;
extern uint64_t g_1475e7370;

void sub_1424749d0(uint8_t a1, struct s_1424749d0_1 *a2, struct s_1424749d0_2 *a3, uint64_t a4);
void sub_142474a90(struct s_142474a90_0 *a1);
void *sub_142474c50(struct s_142474c50_0 *a1, uint64_t a2, struct class_146393b60 *a3);
void sub_142474ca0(void *a1, struct s_142474ca0_1 *a2);
void sub_142474cc0(void *a1, uint64_t a2);
void sub_142474cf0(void *a1, struct s_142474cf0_1 *a2);
void sub_142474e20(void *a1, struct s_142474e20_1 *a2);
uint64_t sub_142474f50(void *a1, struct s_142474f50_1 *a2, uint32_t a3);
void sub_142474f70(void);
void sub_142474f80(void *a1);
uint64_t sub_142475010(void *a1, struct s_142475010_1 *a2, uint32_t a3);
void sub_142475030(struct s_142475030_0 *a1);
void sub_1424751f0(struct s_1424751f0_0 *a1);
void sub_142475250(void *a1);
void sub_1424753f0(struct s_1424753f0_0 *a1);

#ifdef __cplusplus
}
#endif

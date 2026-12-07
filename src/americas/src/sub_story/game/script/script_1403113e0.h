#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/task/ai_140062f20.h"
#define s_1403113f0_32 s_1401bc750_32
#define s_140311890_2 s_1400548c0_2
#define s_140311890_3 s_1400548c0_2
#define s_144edefa0_0 s_140062d40_0

#define FD_SLOTS_class_14668b230 FD_SLOTS_class_14668b200 \
    fn_t vf5; \
    fn_t vf6__purecall; \
    fn_t vf7; \
    fn_t vf8;
struct class_14668b230_vtbl { FD_SLOTS_class_14668b230 } __attribute__((packed));
_Static_assert(sizeof(struct class_14668b230_vtbl) == 72, "");
#define FD_SLOTS_class_14668b330 FD_SLOTS_class_14668b230
struct class_14668b330_vtbl { FD_SLOTS_class_14668b330 } __attribute__((packed));
_Static_assert(sizeof(struct class_14668b330_vtbl) == 72, "");
#define FD_FIELDS_class_14668b230 FD_FIELDS_class_14668b200 \
    union { \
        struct __attribute__((packed)) { \
            union { uint64_t f0x20_64; struct class_14668b300 *f0x20_p; }; \
            uint32_t f0x28_32; \
            uint8_t f0x2c_8; \
            uint8_t f0x2d_8; \
            uint8_t f0x2e_8; \
            uint8_t _pad_0x2f[1]; \
            uint32_t f0x30_32; \
            uint8_t f0x34_8; \
            uint8_t f0x35_8; \
            uint8_t f0x36_8; \
            uint8_t _pad_0x37[33]; \
            uint32_t f0x58_32; \
            uint8_t f0x5c_8; \
            uint8_t f0x5d_8; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x20[6]; \
            uint64_t f0x26_64; \
            uint8_t _pad1_0x2e[2]; \
            uint64_t f0x30_64; \
            uint8_t _pad1_0x38[36]; \
            uint16_t f0x5c_16; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad2_0x20[8]; \
            uint64_t f0x28_64; \
            uint8_t _pad2_0x30[4]; \
            uint16_t f0x34_16; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad3_0x20[20]; \
            uint32_t f0x34_32; \
        }; \
    };
struct class_14668b230 { union { struct class_14668b230_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14668b230 
#ifdef __cplusplus
int32_t vf5(struct class_146676680 *a2, float a3, uint64_t a4, uint8_t a5, uint8_t a6, uint8_t a7, uint8_t a8); struct class_14668b230 * ctor(); struct class_14668b300 * sub_1448a6000(struct class_146676680 *a2, uint64_t a3, uint64_t a4, uint8_t a5, uint8_t a6); uint64_t vf2(struct s_140004ce0_1 *a2); uint64_t vf7(); void ctor_2(); void vf1();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14668b230) == 94, "");
#define FD_FIELDS_class_14668b330 FD_FIELDS_class_14668b230
struct class_14668b330 { union { struct class_14668b330_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14668b330 
#ifdef __cplusplus
int32_t vf5(struct class_146676680 *a2, uint128_t a3, uint64_t a4, uint64_t a5, uint64_t a6, uint64_t a7, uint64_t a8); struct class_14668b330 * ctor(); struct class_14668b330 * deleting_dtor(uint32_t a2); void dtor(); void vf1(); void vf6(uint128_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14668b330) == 94, "");
struct s_1403113f0_0 {
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
    uint32_t f0xc_32;
    uint32_t f0x10_32;
    uint32_t f0x14_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1403113f0_0) == 24, "");
struct s_1403113f0_1 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint8_t _pad_0x10[120];
    uint64_t f0x88_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1403113f0_1) == 144, "");
struct s_140311890_0 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint64_t f0x18_64;
    uint64_t f0x20_64;
    uint8_t _pad_0x28[24];
    uint64_t f0x40_64;
    uint64_t f0x48_64;
    uint64_t f0x50_64;
    uint8_t _pad_0x58[24];
    uint64_t f0x70_64;
    uint64_t f0x78_64;
    uint64_t f0x80_64;
    uint8_t f0x88_8;
    uint8_t f0x89_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140311890_0) == 138, "");
#define s_140311a00_32 class_146675d60

struct class_146678600;
struct class_14668b560;
struct class_14668bea0;
struct s_1403113f0_0;
struct s_1403113f0_1;
struct s_140311890_0;
struct s_1400548c0_2;
struct s_1400548c0_2;
struct s_140062d40_0;
#define s_1450e66d0_1 class_14667a960
struct class_14667a960;

extern const uint8_t g_1466771a0[];
extern const uint8_t g_146677220[];
extern const uint8_t g_146678600[];
extern v256_t g_149e460b0;
extern uint64_t g_149e460c8;

uint64_t sub_1403113e0(struct s_1403113f0_0 *a1, struct s_1403113f0_1 *a2);
struct class_146678600 *sub_1403113f0(struct s_1403113f0_0 *a1, struct s_1403113f0_1 *a2);
int32_t sub_140311760(uint32_t a1);
int32_t sub_140311770(uint32_t a1);
int32_t sub_140311780(uint32_t a1);
int32_t sub_140311790(uint32_t a1);
int32_t sub_1403117a0(uint32_t a1);
int32_t sub_1403117b0(uint32_t a1);
int32_t sub_1403117c0(uint32_t a1);
uint64_t sub_1403117d0(struct s_144edefa0_0 *a1);
int32_t sub_1403117e0(uint32_t a1);
uint64_t sub_140311820(struct class_146678600 *a1, struct s_1450e66d0_1 *a2, void *a3, void *a4);
uint64_t sub_140311850(struct class_14668b560 *a1, struct s_1450e66d0_1 *a2, void *a3, void *a4);
uint64_t sub_140311890(struct s_140311890_0 *a1, struct s_1450e66d0_1 *a2, struct s_140311890_2 *a3, struct s_140311890_3 *a4);
void sub_140311a00(struct class_146678600 *a1, uint32_t a2, uint8_t a3, uint8_t a4, uint32_t a5, uint8_t a6);

#ifdef __cplusplus
}
#endif

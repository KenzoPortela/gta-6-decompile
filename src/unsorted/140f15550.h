#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140f15770_32 s_1400ffa50_34
#define s_140f15820_0 s_1402112f0_0
#define s_140f15550_33 s_14001b020_1
#define s_140f15550_34 s_1400095e0_35
#define s_140f156d0_0 s_14004cb50_0
#define s_140f15720_33 s_14004cba0_33
#define s_140f15720_34 s_14001b020_1
#define s_140f15770_33 s_14004a9e0_33
#define s_140f15830_32 s_14062d650_32
#define s_140f159a0_32 s_140001550_32
#define s_140f159a0_33 s_140003a10_33
#define s_140f159a0_34 s_140003fc0_33
#define s_140f15f90_32 s_140001550_32
#define s_140f15f90_33 s_140003a10_33
#define s_140f15f90_34 s_140003fc0_33
#define s_140f15f90_35 s_140003a10_33

#define FD_SLOTS_class_1461f6010 \
    fn_t vf0;
struct class_1461f6010_vtbl { FD_SLOTS_class_1461f6010 } __attribute__((packed));
_Static_assert(sizeof(struct class_1461f6010_vtbl) == 8, "");
#define FD_SLOTS_class_14634d4c0 \
    fn_t vf0_deleting_dtor;
struct class_14634d4c0_vtbl { FD_SLOTS_class_14634d4c0 } __attribute__((packed));
_Static_assert(sizeof(struct class_14634d4c0_vtbl) == 8, "");
#define FD_FIELDS_class_1461f6010 \
    union { \
        struct __attribute__((packed)) { \
            uint8_t _pad_0x8[32]; \
            uint32_t f0x28_32; \
            uint8_t _pad_0x2c[20]; \
            uint32_t f0x40_32; \
            uint32_t f0x44_32; \
            uint8_t _pad_0x48[16]; \
            uint32_t f0x58_32; \
            uint8_t _pad_0x5c[8]; \
            uint32_t f0x64_32; \
            uint8_t _pad_0x68[5]; \
            uint64_t f0x6d_64; \
            uint8_t _pad_0x75[15]; \
            uint32_t f0x84_32; \
            uint64_t f0x88_64; \
            uint64_t f0x90_64; \
            uint8_t _pad_0x98[8]; \
            uint32_t f0xa0_32; \
            uint32_t f0xa4_32; \
            uint8_t _pad_0xa8[8]; \
            uint8_t f0xb0_8; \
            uint8_t _pad_0xb1[7]; \
            uint8_t f0xb8_8; \
            uint8_t _pad_0xb9[11]; \
            uint32_t f0xc4_32; \
            uint8_t f0xc8_8; \
            uint8_t _pad_0xc9[7]; \
            uint8_t f0xd0_8; \
            uint8_t _pad_0xd1[15]; \
            uint8_t f0xe0_8; \
            uint8_t _pad_0xe1[7]; \
            uint8_t f0xe8_8; \
            uint8_t _pad_0xe9[3]; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x8[56]; \
            uint64_t f0x40_64; \
            uint8_t _pad1_0x48[40]; \
            uint32_t f0x70_32; \
            uint8_t _pad1_0x74[24]; \
            uint32_t f0x8c_32; \
            uint8_t _pad1_0x90[88]; \
            uint32_t f0xe8_32; \
        }; \
    };
struct class_1461f6010 { union { struct class_1461f6010_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1461f6010 
#ifdef __cplusplus
struct class_1461f6010 * ctor(); struct class_1461f6010 * ctor_2(uint8_t a2, struct s_1401013c0_1 *a3, uint64_t a4, uint8_t a5, uint8_t a6); struct class_1461f6010 * ctor_3(struct s_1401013c0_1 *a2, void *a3);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1461f6010) == 236, "");
#define FD_FIELDS_class_14634d4c0 \
    union { \
        struct __attribute__((packed)) { \
            uint8_t _pad_0x8[32]; \
            uint32_t f0x28_32; \
            uint8_t _pad_0x2c[4]; \
            uint64_t f0x30_64;  \
            uint8_t _pad_0x38[24]; \
            uint64_t f0x50_64;  \
            uint64_t f0x58_64; \
            uint64_t f0x60_64; \
            uint8_t _pad_0x68[16]; \
            uint32_t f0x78_32; \
            uint8_t _pad_0x7c[16]; \
            uint64_t f0x8c_64; \
            uint64_t f0x94_64; \
            uint8_t _pad_0x9c[4]; \
            uint64_t f0xa0_64;  \
            uint8_t _pad_0xa8[32]; \
            uint32_t f0xc8_32; \
            uint8_t _pad_0xcc[4]; \
            uint64_t f0xd0_64;  \
            uint64_t f0xd8_64; \
            uint64_t f0xe0_64;  \
            uint8_t _pad_0xe8[32]; \
            uint16_t f0x108_16; \
            uint8_t _pad_0x10a[22]; \
            uint32_t f0x120_32; \
            uint32_t f0x124_32; \
            uint64_t f0x128_64; \
            uint32_t f0x130_32; \
            uint32_t f0x134_32; \
            uint64_t f0x138_64; \
            uint8_t _pad_0x140[16]; \
            uint64_t f0x150_64; \
            uint8_t _pad_0x158[240]; \
            uint64_t f0x248_64; \
            uint32_t f0x250_32; \
            uint8_t _pad_0x254[4]; \
            uint64_t f0x258_64;  \
            uint16_t f0x260_16; \
            uint16_t f0x262_16; \
            uint8_t _pad_0x264[52]; \
            uint64_t f0x298_64;  \
            uint64_t f0x2a0_64;  \
            uint16_t f0x2a8_16; \
            uint16_t f0x2aa_16; \
            uint8_t _pad_0x2ac[4]; \
            uint64_t f0x2b0_64; \
            uint64_t f0x2b8_64; \
            uint8_t _pad_0x2c0[32]; \
            uint32_t f0x2e0_32; \
            uint8_t _pad_0x2e4[4]; \
            uint64_t f0x2e8_64; \
            uint32_t f0x2f0_32; \
            uint64_t f0x2f4_64; \
            uint32_t f0x2fc_32; \
            uint8_t _pad_0x300[16]; \
            uint8_t f0x310_8; \
            uint8_t _pad_0x311[3]; \
            uint32_t f0x314_32; \
            uint8_t _pad_0x318[68]; \
            uint64_t f0x35c_64; \
            uint32_t f0x364_32; \
            uint32_t f0x368_32; \
            uint8_t _pad_0x36c[16]; \
            uint64_t f0x37c_64; \
            uint8_t f0x384_8; \
            uint8_t _pad_0x385[19]; \
            uint64_t f0x398_64; \
            uint8_t _pad_0x3a0[40]; \
            uint32_t f0x3c8_32; \
            uint8_t _pad_0x3cc[20]; \
            uint32_t f0x3e0_32; \
            uint8_t _pad_0x3e4[20]; \
            uint32_t f0x3f8_32; \
            uint8_t _pad_0x3fc[20]; \
            uint32_t f0x410_32; \
            uint8_t _pad_0x414[36]; \
            uint64_t f0x438_64; \
            uint32_t f0x440_32; \
            uint8_t _pad_0x444[16]; \
            uint32_t f0x454_32; \
            uint32_t f0x458_32; \
            uint8_t _pad_0x45c[13]; \
            uint64_t f0x469_64; \
            uint8_t _pad_0x471[23]; \
            uint32_t f0x488_32; \
            uint8_t _pad_0x48c[20]; \
            uint32_t f0x4a0_32; \
            uint8_t _pad_0x4a4[16]; \
            uint64_t f0x4b4_64; \
            uint8_t _pad_0x4bc[20]; \
            uint32_t f0x4d0_32; \
            uint8_t _pad_0x4d4[4]; \
            uint32_t f0x4d8_32; \
            uint8_t _pad_0x4dc[20]; \
            uint32_t f0x4f0_32; \
            uint8_t _pad_0x4f4[20]; \
            uint32_t f0x508_32; \
            uint8_t _pad_0x50c[20]; \
            uint8_t f0x520_8; \
            uint8_t _pad_0x521[23]; \
            uint8_t f0x538_8; \
            uint8_t _pad_0x539[7]; \
            uint64_t f0x540_64; \
            uint8_t _pad_0x548[24]; \
            uint32_t f0x560_32; \
            uint8_t _pad_0x564[8]; \
            uint32_t f0x56c_32; \
            uint8_t _pad_0x570[12]; \
            uint64_t f0x57c_64; \
            uint32_t f0x584_32; \
            uint8_t f0x588_8; \
            uint8_t _pad_0x589[23]; \
            uint16_t f0x5a0_16; \
            uint8_t _pad_0x5a2[6]; \
            uint32_t f0x5a8_32; \
            uint8_t _pad_0x5ac[20]; \
            uint64_t f0x5c0_64; \
            uint32_t f0x5c8_32; \
            uint8_t _pad_0x5cc[4]; \
            uint16_t f0x5d0_16; \
            uint8_t _pad_0x5d2[14]; \
            uint64_t f0x5e0_64;  \
            uint8_t _pad_0x5e8[40]; \
            uint32_t f0x610_32; \
            uint32_t f0x614_32; \
            uint8_t _pad_0x618[11064]; \
            uint16_t f0x3150_16; \
            uint8_t _pad_0x3152[14]; \
            uint64_t f0x3160_64;  \
            uint8_t _pad_0x3168[40]; \
            uint32_t f0x3190_32; \
            uint32_t f0x3194_32; \
            uint8_t _pad_0x3198[208]; \
            uint16_t f0x3268_16; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x8[600]; \
            uint32_t f0x260_32; \
            uint8_t _pad1_0x264[68]; \
            uint32_t f0x2a8_32; \
            uint8_t _pad1_0x2ac[798]; \
            uint16_t f0x5ca_16; \
            uint8_t _pad1_0x5cc[68]; \
            uint64_t f0x610_64; \
            uint8_t _pad1_0x618[11128]; \
            uint64_t f0x3190_64; \
        }; \
    };
struct class_14634d4c0 { union { struct class_14634d4c0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14634d4c0 
#ifdef __cplusplus
struct class_14634d4c0 * ctor(); struct class_14634d4c0 * deleting_dtor(uint32_t a2); void dtor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14634d4c0) == 12906, "");
struct s_140f15720_0 {
    uint8_t _pad_0x0[4];
    uint32_t f0x4_32;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f15720_0) == 16, "");
struct s_140f15720_32 {
    uint8_t _pad_0x0[808];
    uint64_t f0x328_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f15720_32) == 816, "");
struct s_140f15ef0_0 {
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint8_t _pad_0xc[4];
    uint64_t f0x10_64;
    uint16_t f0x18_16;
    uint8_t f0x1a_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f15ef0_0) == 27, "");
struct s_140f15f20_0 {
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint64_t f0x8_64;
    uint32_t f0x10_32;
    uint32_t f0x14_32;
    uint64_t f0x18_64;
    uint8_t _pad_0x20[8];
    uint32_t f0x28_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f15f20_0) == 44, "");
#define s_140f156d0_2 class_14651e270
#define s_140f15550_32 class_146628a10

struct class_1461f6010;
struct class_14634d4c0;
struct class_14651e270;
struct s_140081f60_1;
struct s_14004cb50_0;
#define s_140f156d0_2 class_14651e270
struct class_14651e270;
struct s_140f15720_0;
struct s_1402112f0_0;
struct s_140f15ef0_0;
struct s_140f15f20_0;

extern const uint8_t g_1461f6010[];
extern const uint8_t g_14634d4c0[];
extern const uint8_t g_14634d4d0[];
extern const uint8_t g_14634d500[];
extern const uint8_t g_1463545e8[];
extern const uint8_t g_1463545f0[];
extern const uint8_t g_146354600[];
extern const uint8_t g_146354880[];
extern const uint8_t g_14651e270[];
extern uint32_t g_14a0317a8;
extern uint64_t g_14a0317b0;

uint64_t sub_140f15550(void *a1, uint64_t a2, uint32_t a3, struct class_14651e270 *a4);
void sub_140f156d0(struct s_140f156d0_0 *a1, uint64_t a2, struct s_140f156d0_2 *a3);
void sub_140f15720(struct s_140f15720_0 *a1, uint64_t a2);
void sub_140f15820(struct s_140f15820_0 *a1, void *a2);
void *sub_140f15830(uint16_t a1, uint32_t a2, struct s_140081f60_1 *a3);
void *sub_140f15ee0(void *a1);
void sub_140f15ef0(struct s_140f15ef0_0 *a1);
uint128_t sub_140f15f20(struct s_140f15f20_0 *a1);

#ifdef __cplusplus
}
#endif

#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/network/network_14078d040.h"
#define s_1404e0560_33 s_14001b020_1
#define s_1404e06d0_0 s_14004cb50_0
#define s_1404e0720_33 s_14004cba0_33
#define s_1404e0720_34 s_14001b020_1
#define s_1404e0770_32 s_14047cd90_34
#define s_1404e0810_32 s_140001550_32
#define s_1404e0810_33 s_140003a10_33
#define s_1404e0810_34 s_140003fc0_33
#define s_1404e0810_35 s_140003a10_33
#define s_1404e0810_36 s_140003a10_33
#define s_1404e0980_32 s_140001550_32
#define s_1404e0980_33 s_140003a10_33
#define s_1404e0980_34 s_140003fc0_33

#define FD_SLOTS_class_14634d4a0 \
    fn_t vf0; \
    fn_t vf1__purecall; \
    fn_t vf2__purecall; \
    fn_t vf3;
struct class_14634d4a0_vtbl { FD_SLOTS_class_14634d4a0 } __attribute__((packed));
_Static_assert(sizeof(struct class_14634d4a0_vtbl) == 32, "");
#define FD_SLOTS_class_1465113e0 FD_SLOTS_class_14634d450
struct class_1465113e0_vtbl { FD_SLOTS_class_1465113e0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1465113e0_vtbl) == 72, "");
#define FD_SLOTS_class_1465a8e60 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4;
struct class_1465a8e60_vtbl { FD_SLOTS_class_1465a8e60 } __attribute__((packed));
_Static_assert(sizeof(struct class_1465a8e60_vtbl) == 40, "");
#define FD_SLOTS_class_1465a9410 FD_SLOTS_class_14634d4a0
struct class_1465a9410_vtbl { FD_SLOTS_class_1465a9410 } __attribute__((packed));
_Static_assert(sizeof(struct class_1465a9410_vtbl) == 32, "");
#define FD_FIELDS_class_14634d4a0 \
    union { \
        struct __attribute__((packed)) { \
            uint32_t f0x8_32; \
            uint32_t f0xc_32; \
        }; \
        struct __attribute__((packed)) { \
            uint64_t f0x8_64; \
        }; \
    };
struct class_14634d4a0 { union { struct class_14634d4a0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14634d4a0 
#ifdef __cplusplus
struct class_14634d4a0 * ctor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14634d4a0) == 16, "");
#define FD_FIELDS_class_1465113e0 FD_FIELDS_class_14634d450
struct class_1465113e0 { union { struct class_1465113e0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1465113e0 
#ifdef __cplusplus
int8_t vf3(struct s_1400016d0_33 *a2); int8_t vf4(uint64_t a2); int8_t vf6(uint128_t a2); struct class_1465113e0 * ctor(); struct class_1465113e0 * vf0(uint32_t a2); void vf5(struct s_1400016d0_33 *a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1465113e0) == 64, "");
#define FD_FIELDS_class_1465a8e60 \
    union { \
        struct __attribute__((packed)) { \
            uint64_t f0x8_64; \
            uint8_t f0x10_8; \
            uint8_t _pad_0x11[2]; \
            uint8_t f0x13_8; \
            uint8_t f0x14_8; \
            uint8_t _pad_0x15[1]; \
            uint8_t f0x16_8; \
            uint8_t f0x17_8; \
            uint8_t f0x18_8; \
            uint8_t _pad_0x19[1]; \
            uint8_t f0x1a_8; \
            uint8_t _pad_0x1b[37]; \
            uint8_t f0x40_8; \
            uint8_t f0x41_8; \
            uint8_t _pad_0x42[206]; \
            uint64_t f0x110_64;  \
            uint64_t f0x118_64;  \
            uint8_t _pad_0x120[3600]; \
            uint32_t f0xf30_32; \
            uint32_t f0xf34_32; \
            uint64_t f0xf38_64;  \
            uint32_t f0xf40_32; \
            uint8_t _pad_0xf44[8]; \
            uint32_t f0xf4c_32; \
            uint32_t f0xf50_32; \
            uint32_t f0xf54_32; \
            uint64_t f0xf58_64; \
            uint32_t f0xf60_32; \
            uint32_t f0xf64_32; \
            uint64_t f0xf68_64; \
            uint32_t f0xf70_32; \
            uint32_t f0xf74_32; \
            uint32_t f0xf78_32; \
            uint32_t f0xf7c_32; \
            uint16_t f0xf80_16; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x8[8]; \
            uint32_t f0x10_32; \
            uint32_t f0x14_32; \
            uint8_t _pad1_0x18[3864]; \
            uint64_t f0xf30_64; \
        }; \
    };
struct class_1465a8e60 { union { struct class_1465a8e60_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1465a8e60 
#ifdef __cplusplus
struct class_1465a8e60 * ctor(); struct class_1465a8e60 * vf0(uint32_t a2); void sub_143818770(); void vf1(uint64_t a2, void *a3); void vf4(uint64_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1465a8e60) == 3970, "");
#define FD_FIELDS_class_1465a9410 FD_FIELDS_class_14634d4a0 \
    uint64_t f0x10_64;
struct class_1465a9410 { union { struct class_1465a9410_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1465a9410 
#ifdef __cplusplus
struct class_1465a9410 * ctor(); struct class_1465a9410 * deleting_dtor(uint32_t a2); void * vf1(int32_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1465a9410) == 24, "");
struct s_1404e0720_0 {
    uint8_t _pad_0x0[4];
    uint32_t f0x4_32;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404e0720_0) == 16, "");
struct s_1404e0720_32 {
    uint8_t _pad_0x0[504];
    uint64_t f0x1f8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404e0720_32) == 512, "");
struct s_1404e0980_0 {
    uint8_t f0x0_8;
    uint8_t _pad_0x1[1];
    uint8_t f0x2_8;
    uint8_t _pad_0x3[5];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[32];
    uint32_t f0x30_32;
    uint16_t f0x34_16;
    uint8_t _pad_0x36[50];
    uint32_t f0x68_32;
    uint8_t _pad_0x6c[4];
    uint64_t f0x70_64;
    uint8_t _pad_0x78[76];
    uint32_t f0xc4_32;
    uint32_t f0xc8_32;
    uint8_t _pad_0xcc[4];
    uint64_t f0xd0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404e0980_0) == 216, "");
#define s_1404e06d0_2 class_1465a8e60
#define s_1404e0560_32 class_146628a10

struct class_14634d4a0;
struct class_1465a8e60;
struct class_1465a9410;
struct s_14004cb50_0;
#define s_1404e06d0_2 class_1465a8e60
struct class_1465a8e60;
struct s_1404e0720_0;
struct s_1404e0980_0;

extern const uint8_t g_14634d4a0[];
extern const uint8_t g_1465a8e60[];

uint64_t sub_1404e0560(void *a1, uint64_t a2, uint32_t a3, struct class_1465a8e60 *a4);
void sub_1404e06d0(struct s_1404e06d0_0 *a1, uint64_t a2, struct s_1404e06d0_2 *a3);
void sub_1404e0720(struct s_1404e0720_0 *a1, uint64_t a2);
struct s_1404e0980_0 *sub_1404e0980(struct s_1404e0980_0 *a1);

#ifdef __cplusplus
}
#endif

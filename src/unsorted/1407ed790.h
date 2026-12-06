#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1407ed7d0_33 s_1400c0460_34
#define s_1407ed7d0_35 s_14001b020_1
#define s_1407ed7d0_39 s_14016a970_34
#define s_1407edd70_32 s_14000b5b0_33
#define s_1407edec0_32 s_140001440_34

#define FD_SLOTS_class_1465f4440 \
    fn_t vf0_deleting_dtor; \
    fn_t vf1; \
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
    fn_t vf14;
struct class_1465f4440_vtbl { FD_SLOTS_class_1465f4440 } __attribute__((packed));
_Static_assert(sizeof(struct class_1465f4440_vtbl) == 120, "");
#define FD_FIELDS_class_1465f4440 \
    union { \
        struct __attribute__((packed)) { \
            uint16_t f0x8_16; \
            uint8_t _pad_0xa[4]; \
            uint64_t f0xe_64; \
            uint8_t _pad_0x16[2]; \
            uint64_t f0x18_64; \
            uint8_t _pad_0x20[4]; \
            uint32_t f0x24_32; \
            uint8_t _pad_0x28[296]; \
            union { uint32_t f0x150_32; float f0x150_f32; }; \
            uint8_t _pad_0x154[12]; \
            uint64_t f0x160_64;  \
            uint64_t f0x168_64;  \
            uint8_t _pad_0x170[16]; \
            uint32_t f0x180_32; \
            uint8_t _pad_0x184[20]; \
            uint64_t f0x198_64; \
            uint32_t f0x1a0_32; \
            uint8_t f0x1a4_8; \
            uint8_t _pad_0x1a5[3]; \
            uint32_t f0x1a8_32; \
            uint8_t _pad_0x1ac[4]; \
            uint64_t f0x1b0_64; \
            uint8_t f0x1b8_8; \
        }; \
        struct __attribute__((packed)) { \
            uint64_t f0x8_64; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad2_0x8[7]; \
            uint8_t f0xf_8; \
        }; \
    };
struct class_1465f4440 { union { struct class_1465f4440_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1465f4440 
#ifdef __cplusplus
int32_t vf1(uint64_t a2); int32_t vf12(); int8_t vf13(); int8_t vf14(); int8_t vf4(); struct class_1465f4440 * ctor(struct s_14098c0e0_32 *a2); struct class_1465f4440 * ctor_2(); struct class_1465f4440 * deleting_dtor(uint32_t a2); struct s_140014c60_34 * vf9(uint64_t a2); uint64_t vf2(); uint64_t vf8(); void dtor(); void sub_140e46d10(void *a2, uint32_t a3); void sub_1420cd640(void *a2, uint32_t a3); void sub_1420cd690(void *a2, uint32_t a3); void sub_1420cd6e0(struct s_140006c10_32 *a2, uint32_t a3); void sub_1443a4d10(struct s_14005d3e0_0 *a2, int32_t a3); void sub_14516d8f0(struct s_140427a00_2 *a2, uint64_t a3, uint32_t a4); void sub_1455cba00(void *a2, uint64_t a3, uint64_t a4); void sub_1455cbab0(uint64_t a2, struct s_1455cbab0_2 *a3); void vf3(); void vf6(uint64_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1465f4440) == 441, "");
struct s_1407ed7d0_0 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint64_t f0x28_64;
    uint8_t f0x30_8;
    uint8_t _pad_0x31[4];
    uint8_t f0x35_8;
    uint8_t _pad_0x36[1];
    uint8_t f0x37_8;
    uint8_t _pad_0x38[48];
    union { uint32_t f0x68_32; float f0x68_f32; };
    uint8_t _pad_0x6c[48];
    uint32_t f0x9c_32;
    uint8_t _pad_0xa0[72];
    uint32_t f0xe8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407ed7d0_0) == 236, "");
struct s_1407ed7d0_32 {
    uint8_t _pad_0x0[1300];
    union { uint32_t f0x514_32; float f0x514_f32; };
    uint8_t _pad_0x518[248];
    uint8_t f0x610_8;
    uint8_t _pad_0x611[31];
    uint32_t f0x630_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407ed7d0_32) == 1588, "");
struct s_1407ed7d0_34 {
    uint8_t _pad_0x0[160];
    uint64_t f0xa0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407ed7d0_34) == 168, "");
struct s_1407ed7d0_36 {
    uint8_t _pad_0x0[819];
    uint8_t f0x333_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407ed7d0_36) == 820, "");
struct s_1407ed7d0_37 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407ed7d0_37) == 16, "");
struct s_1407ed7d0_38 {
    uint8_t _pad_0x0[64];
    uint64_t f0x40_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407ed7d0_38) == 72, "");
struct s_1407edc70_0 {
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint8_t _pad_0xc[36];
    uint32_t f0x30_32;
    uint8_t _pad_0x34[4];
    uint64_t f0x38_64;
    uint32_t f0x40_32;
    uint8_t _pad_0x44[36];
    uint32_t f0x68_32;
    uint8_t _pad_0x6c[4];
    uint64_t f0x70_64;
    uint32_t f0x78_32;
    uint8_t _pad_0x7c[36];
    uint32_t f0xa0_32;
    uint8_t _pad_0xa4[4];
    uint64_t f0xa8_64;
    uint32_t f0xb0_32;
    uint8_t _pad_0xb4[36];
    uint32_t f0xd8_32;
    uint8_t _pad_0xdc[4];
    uint32_t f0xe0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407edc70_0) == 228, "");
struct s_1407edce0_32 {
    uint8_t _pad_0x0[1460];
    union { uint32_t f0x5b4_32; float f0x5b4_f32; };
    uint8_t _pad_0x5b8[88];
    uint8_t f0x610_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407edce0_32) == 1553, "");

struct s_1407ed7d0_0;
struct s_1407edc70_0;
struct s_1453e4c60_0;

extern uint8_t g_1476b4fbc[];
extern uint8_t g_1476b4fc4[];
extern uint8_t g_1476b4ff0[];
extern uint8_t g_1476b4ff4[];
extern uint8_t g_1476b4ff8[];
extern uint8_t g_1476b4ffc[];
extern uint8_t g_1476b5000[];
extern uint8_t g_1476b5050[];
extern uint8_t g_1476b5160[];
extern uint8_t g_1476b5464[];
extern uint8_t g_1476b5470[];
extern uint8_t g_1476b5480[];
extern uint8_t g_1476b54a0[];
extern uint32_t g_1476b84f0;

void sub_1407ed790(void);
uint64_t sub_1407ed7d0(struct s_1407ed7d0_0 *a1, struct s_1453e4c60_0 *a2);
void sub_1407edc70(struct s_1407edc70_0 *a1);
int8_t sub_1407edce0(uint32_t a1);
uint128_t sub_1407edd20(void *a1, void *a2);
void sub_1407edd70(void);
void sub_1407ede20(uint32_t a1);
void sub_1407edec0(void);

#ifdef __cplusplus
}
#endif

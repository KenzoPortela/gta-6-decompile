#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140f23090_1 s_1400016d0_33
#define s_140f23320_36 s_1400016d0_33
#define s_140f23280_0 s_1401a0a90_0
#define s_140f234c0_0 s_1401a0eb0_0
#define s_140f23150_0 s_140f23030_0
#define s_140f23320_0 s_140f23030_0
#define s_140f23090_0 s_140f23030_32
#define s_140f23240_0 s_140f23030_32
#define s_140f23260_0 s_140f23030_32
#define s_140f23280_1 s_140f23030_32
#define s_140f23090_32 s_1403ac1a0_36
#define s_140f23090_34 s_14000e2a0_37
#define s_140f23090_35 s_140003c30_33
#define s_140f23320_33 s_140755c60_0
#define s_140f23320_34 s_140001440_32
#define s_140f23320_37 s_140f23320_16
#define s_140f235b0_1 s_140f23030_32
#define s_14122b250_0 s_1401a0a90_0
#define s_14122b250_1 s_140f23030_32

#define FD_SLOTS_class_146402ad0 \
    fn_t vf0; \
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
    fn_t vf14; \
    fn_t vf15; \
    fn_t vf16; \
    fn_t vf17; \
    fn_t vf18;
struct class_146402ad0_vtbl { FD_SLOTS_class_146402ad0 } __attribute__((packed));
_Static_assert(sizeof(struct class_146402ad0_vtbl) == 152, "");
#define FD_FIELDS_class_146402ad0 \
    union { \
        struct __attribute__((packed)) { \
            uint8_t _pad_0x8[32]; \
            uint32_t f0x28_32; \
            uint32_t f0x2c_32; \
            uint8_t _pad_0x30[16]; \
            uint64_t f0x40_64;  \
            uint64_t f0x48_64;  \
            uint64_t f0x50_64;  \
            uint32_t f0x58_32; \
            uint8_t f0x5c_8; \
            uint8_t _pad_0x5d[3]; \
            uint64_t f0x60_64;  \
            uint32_t f0x68_32; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x8[32]; \
            uint64_t f0x28_64; \
        }; \
    };
struct class_146402ad0 { union { struct class_146402ad0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146402ad0 
#ifdef __cplusplus
int8_t sub_143428f50(); int8_t vf5(uint64_t a2, uint64_t a3, void *a4); int8_t vf6(void *a2); int8_t vf9(uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5); struct class_146402ad0 * ctor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146402ad0) == 108, "");
struct s_140f23030_0 {
    uint8_t _pad_0x0[304];
    uint64_t f0x130_64;
    uint8_t _pad_0x138[16];
    uint64_t f0x148_64;
    uint64_t f0x150_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f23030_0) == 344, "");
struct s_140f23030_32 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f23030_32) == 24, "");
struct s_140f23320_16 {
    uint8_t _pad_0x0[416];
    uint64_t f0x1a0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f23320_16) == 424, "");
struct s_140f23320_35 {
    uint8_t _pad_0x0[352];
    uint64_t f0x160_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f23320_35) == 360, "");
#define s_140f23090_33 class_1461d2350
#define s_140f23150_32 class_146628a10
#define s_140f23320_32 class_146628a10
#define s_140f234c0_32 class_146628a10

struct s_140f23030_0;
struct s_140f23030_32;
struct s_1400016d0_33;
struct s_140f23030_0;
struct s_140f23030_32;
struct s_140f23030_32;
struct s_1401a0a90_0;
struct s_140f23030_32;
struct s_140f23030_0;
struct s_1401a0eb0_0;
struct s_140f23030_32;
struct s_1401a0a90_0;
struct s_140f23030_32;

extern uint64_t g_1492d8318;
extern uint64_t g_1492d8328;

void sub_140f23030(struct s_140f23030_0 *a1);
uint64_t sub_140f23090(struct s_140f23090_0 *a1, struct s_140f23090_1 *a2);
void sub_140f23150(struct s_140f23150_0 *a1);
void sub_140f23240(struct s_140f23240_0 *a1);
void sub_140f23260(struct s_140f23260_0 *a1);
void sub_140f23280(struct s_140f23280_0 *a1, struct s_140f23280_1 *a2);
void sub_140f23320(struct s_140f23320_0 *a1);
int8_t sub_140f234a0(struct s_14122b250_0 *a1, struct s_14122b250_1 *a2);
uint64_t sub_140f234c0(struct s_140f234c0_0 *a1, struct s_140f235b0_1 *a2);

#ifdef __cplusplus
}
#endif

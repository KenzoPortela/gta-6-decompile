#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_142a4c7e0_33 s_14052f920_1
#define s_142a4ca20_1 s_14052f920_1
#define s_142a4c9a0_2 s_14052fd40_0
#define s_142a4c700_33 s_140014c20_0
#define s_142a4c700_34 s_142a478e0_33
#define s_142a4c7e0_32 s_1401d94c0_38
#define s_142a4c7e0_34 s_140384900_35
#define s_142a4c7e0_35 s_140014c20_0

#define FD_SLOTS_class_1466247c0 \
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
    fn_t vf18; \
    fn_t vf19; \
    fn_t vf20; \
    fn_t vf21; \
    fn_t vf22; \
    fn_t vf23; \
    fn_t vf24; \
    fn_t vf25; \
    fn_t vf26; \
    fn_t vf27; \
    fn_t vf28; \
    fn_t vf29; \
    fn_t vf30; \
    fn_t vf31; \
    fn_t vf32;
struct class_1466247c0_vtbl { FD_SLOTS_class_1466247c0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1466247c0_vtbl) == 264, "");
#define FD_FIELDS_class_1466247c0 \
    union { \
        struct __attribute__((packed)) { \
            uint64_t f0x8_64; \
            uint64_t f0x10_64; \
            uint8_t f0x18_8; \
            uint8_t _pad_0x19[7]; \
            uint32_t f0x20_32; \
            uint32_t f0x24_32; \
            uint32_t f0x28_32; \
            uint8_t _pad_0x2c[20]; \
            uint16_t f0x40_16; \
            uint8_t f0x42_8; \
            uint8_t _pad_0x43[13]; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x8[12]; \
            uint32_t f0x14_32; \
        }; \
    };
struct class_1466247c0 { union { struct class_1466247c0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1466247c0 
#ifdef __cplusplus
int32_t sub_142a74e70(void *a2, float a3); int32_t vf32(struct s_140101200_32 *a2); int8_t vf10(void *a2); int8_t vf12(void *a2); int8_t vf13(void *a2); int8_t vf14(uint16_t a2); int8_t vf5(void *a2); int8_t vf9(void *a2); uint64_t sub_142a74dc0(struct s_140674770_0 *a2, uint128_t a3); uint64_t vf19(uint64_t a2, struct s_140674770_0 *a3, uint128_t a4); uint64_t vf20(struct s_140005a50_0 *a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1466247c0) == 80, "");
struct s_142a4c5d0_1 {
    uint8_t _pad_0x0[176];
    uint64_t f0xb0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142a4c5d0_1) == 184, "");
struct s_142a4c610_1 {
    uint8_t _pad_0x0[176];
    uint64_t f0xb0_64;
    uint8_t _pad_0xb8[136];
    uint32_t f0x140_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142a4c610_1) == 324, "");
struct s_142a4c700_32 {
    uint8_t _pad_0x0[88];
    uint64_t f0x58_64;
    uint8_t _pad_0x60[80];
    uint64_t f0xb0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142a4c700_32) == 184, "");
struct s_142a4c7e0_1 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[8];
    uint64_t f0x10_64;
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142a4c7e0_1) == 32, "");
#define s_142a4ca20_0 class_146318e30

struct class_14630e740;
struct class_146318e30;
struct class_14651ccc0;
struct class_1466247c0;
struct s_142a4c5d0_1;
struct s_142a4c610_1;
struct s_142a4c7e0_1;
struct s_14052fd40_0;
struct s_14052f920_1;

extern uint32_t g_14696f7a0;
extern uint32_t g_14696fc18;
extern uint32_t g_14696fcb0;
extern uint32_t g_147bc7cf0;

int8_t class_146318e30__vf0(uint64_t a1, void *a2);
void *class_146318e30__vf1(uint64_t a1, void *a2);
void *class_146318e30__vf2(uint64_t a1, void *a2);
int32_t class_146318e30__vf4(void);
uint64_t class_146318e30__vf7(uint64_t a1, struct s_142a4c5d0_1 *a2);
uint64_t class_146318e30__vf8(uint64_t a1, struct s_142a4c610_1 *a2);
void sub_142a4c9a0(uint128_t a1, uint8_t a2, struct s_142a4c9a0_2 *a3, uint128_t a4);
void sub_142a4ca20(struct class_146318e30 *a1, struct s_142a4ca20_1 *a2);
float sub_142a4cb50(uint128_t a1, uint128_t a2);
void sub_142a4cc10(void *a1);
void sub_142a4cc20(void *a1);
void sub_142a4cc30(void *a1);
void sub_142a4cc40(void *a1);
int8_t sub_142a4cc50(uint32_t a1);
int8_t class_14630e740__vf0(uint64_t a1, void *a2);
void sub_142a4ccb0(void *a1);
void *class_14630e740__vf1(uint64_t a1, void *a2);

#ifdef __cplusplus
}
#endif

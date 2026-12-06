#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140b9f200_0 s_140117d30_32
#define s_140b9f420_1 s_14020d810_34
#define s_140b9f420_0 s_140b9dd00_0
#define s_140b9eda0_0 s_140b9e800_0
#define s_140b9f010_1 s_140b9e800_0
#define s_140b9f0b0_1 s_140b9e800_0
#define s_140b9e800_1 s_1400682f0_33
#define s_140b9eda0_1 s_140b9e800_1
#define s_140b9e800_32 s_140438bd0_0
#define s_140b9e800_33 s_1400019e0_34
#define s_140b9e800_34 s_140001440_34
#define s_140b9e800_35 s_1400ea7f0_43
#define s_140b9eda0_35 s_140b9eda0_33
#define s_140b9fa00_0 s_140b9f0b0_0
#define s_140b9f200_32 s_140082570_33
#define s_140b9f200_33 s_14004cb50_0
#define s_140b9f420_32 s_140001140_32
#define s_140b9f420_33 s_140001440_32
#define s_140b9fa00_32 s_1401d4770_37

struct s_140b9e800_0 {
    uint8_t f0x0_8;
    uint8_t _pad_0x1[191];
    uint64_t f0xc0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b9e800_0) == 200, "");
struct s_140b9eda0_32 {
    uint8_t _pad_0x0[92];
    uint8_t f0x5c_8;
    uint8_t _pad_0x5d[1];
    uint8_t f0x5e_8;
    uint8_t _pad_0x5f[21];
    uint32_t f0x74_32;
    uint64_t f0x78_64;
    uint8_t _pad_0x80[20];
    uint8_t f0x94_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b9eda0_32) == 149, "");
struct s_140b9eda0_33 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint8_t f0x8_8;
    uint8_t _pad_0x9[19];
    uint32_t f0x1c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b9eda0_33) == 32, "");
struct s_140b9eda0_34 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[1024];
            uint32_t f0x400_32;
            union { uint32_t f0x404_32; float f0x404_f32; };
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[1024];
            uint64_t f0x400_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b9eda0_34) == 1032, "");
struct s_140b9f010_32 {
    uint8_t _pad_0x0[94];
    uint8_t f0x5e_8;
    uint8_t _pad_0x5f[1];
    uint64_t f0x60_64;
    uint8_t _pad_0x68[40];
    uint32_t f0x90_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b9f010_32) == 148, "");
struct s_140b9f0b0_0 {
    uint8_t _pad_0x0[256];
    uint64_t f0x100_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b9f0b0_0) == 264, "");
struct s_140b9f0b0_32 {
    uint8_t _pad_0x0[96];
    uint64_t f0x60_64;
    uint8_t _pad_0x68[40];
    uint32_t f0x90_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b9f0b0_32) == 148, "");
struct s_140b9f200_34 {
    uint8_t _pad_0x0[1224];
    uint64_t f0x4c8_64;
    uint8_t _pad_0x4d0[224];
    uint32_t f0x5b0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b9f200_34) == 1460, "");
struct s_140b9f420_34 {
    uint8_t _pad_0x0[8488];
    uint64_t f0x2128_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b9f420_34) == 8496, "");
#define s_140b9f2a0_32 class_146628a10
#define s_140b9f2a0_33 class_146628a10

struct s_140b9e800_0;
struct s_1400682f0_33;
struct s_140b9e800_0;
struct s_1400682f0_33;
struct s_140b9e800_0;
struct s_140b9f0b0_0;
struct s_140b9e800_0;
struct s_140117d30_32;
struct s_140b9dd00_0;
struct s_14020d810_34;
struct s_140b9f0b0_0;

extern const uint8_t g_1463d0f70[];
extern const uint8_t g_1463d0f74[];
extern const uint8_t g_14666da30[];
extern uint8_t g_14908f868[];
extern uint32_t g_14908f86c;
extern uint8_t g_14908f870[];
extern uint8_t g_14908f878[];
extern uint8_t g_14908f880[];
extern uint32_t g_14908fc30;
extern uint64_t g_14908fc38;

int32_t sub_140b9e800(struct s_140b9e800_0 *a1, struct s_140b9e800_1 *a2, uint64_t a3, uint8_t a4);
void sub_140b9eda0(struct s_140b9eda0_0 *a1, struct s_140b9eda0_1 *a2, uint32_t a3, uint32_t a4, uint64_t a5, uint64_t a6);
int32_t sub_140b9f010(struct s_140b9f0b0_0 *a1, struct s_140b9f010_1 *a2, void *a3);
int8_t sub_140b9f0b0(struct s_140b9f0b0_0 *a1, struct s_140b9f0b0_1 *a2);
void *sub_140b9f200(struct s_140b9f200_0 *a1, void *a2);
void *sub_140b9f2a0(void);
uint64_t sub_140b9f420(struct s_140b9f420_0 *a1, struct s_140b9f420_1 *a2, uint128_t a3, uint32_t a4, uint32_t a5, uint32_t a6);
int32_t sub_140b9fa00(struct s_140b9fa00_0 *a1, void *a2);

#ifdef __cplusplus
}
#endif

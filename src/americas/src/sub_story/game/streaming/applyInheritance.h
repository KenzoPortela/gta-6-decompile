#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14128c130_34 s_140006410_0
#define s_14128c130_0 s_1406ab800_0
#define s_14128b5a0_32 s_140001550_32
#define s_14128b5a0_34 s_140003a10_33
#define s_14128b5a0_36 s_140003a10_33
#define s_14128b5a0_38 s_140003a10_33
#define s_14128b5a0_39 s_1400f2190_33
#define s_14128b5a0_40 s_140003a10_33
#define s_14128b5a0_41 s_140003a10_33
#define s_14128b850_32 s_140001550_32
#define s_14128b850_33 s_14128b850_16
#define s_14128b960_32 s_140001550_32
#define s_14128b960_33 s_14128b850_16
#define s_14128b980_16 s_14128b850_16
#define s_14128b980_32 s_140001550_32
#define s_14128ba10_0 s_1403667f0_0
#define s_14128bdf0_0 s_140003340_34
#define s_14128be20_32 s_140001550_32
#define s_14128be20_33 s_140003a10_33
#define s_14128c130_32 s_140001550_32
#define s_14128c130_33 s_140003fc0_33
#define s_14128c130_35 s_140003a10_33

struct s_14128b5a0_0 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint8_t _pad_0x28[96];
    uint8_t f0x88_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14128b5a0_0) == 137, "");
struct s_14128b5a0_33 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[64];
    uint64_t f0x48_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14128b5a0_33) == 80, "");
struct s_14128b5a0_35 {
    uint8_t _pad_0x0[4168];
    uint64_t f0x1048_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14128b5a0_35) == 4176, "");
struct s_14128b5a0_37 {
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint32_t f0xc_32;
    uint32_t f0x10_32;
    uint8_t _pad_0x14[3];
    uint8_t f0x17_8;
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14128b5a0_37) == 28, "");
struct s_14128b850_16 {
    uint8_t _pad_0x0[4160];
    uint32_t f0x1040_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14128b850_16) == 4164, "");
struct s_14128c720_32 {
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64;
    uint64_t f0x30_64;
    uint8_t _pad_0x38[16];
    uint64_t f0x48_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14128c720_32) == 80, "");
struct s_14128c720_33 {
    uint64_t f0x0_64;
    uint16_t f0x8_16;
    uint8_t _pad_0xa[5];
    uint8_t f0xf_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14128c720_33) == 16, "");
#define s_14128bc40_0 class_1465a06b0

struct class_1465a06b0;
struct class_1465a0740;
struct s_14128b5a0_0;
struct s_14128b850_16;
struct s_1403667f0_0;
#define s_14128bc40_0 class_1465a06b0
struct class_1465a06b0;
struct s_140003340_34;

extern const uint8_t g_1467783be[];
extern const uint8_t g_14678a1f7[];

uint64_t sub_14128b5a0(struct s_14128b5a0_0 *a1);
void sub_14128b850(void);
int32_t sub_14128b870(void *a1, void *a2);
int8_t sub_14128b960(void);
struct s_14128b980_16 *sub_14128b980(void *a1);
void sub_14128b9b0(void *a1, uint32_t a2, void *a3);
void sub_14128ba10(struct s_14128ba10_0 *a1, void *a2, uint32_t a3, void *a4, uint64_t a5, uint32_t a6);
void sub_14128bae0(void *a1);
void sub_14128bb70(void *a1, uint32_t a2, void *a3, void *a4);
void *sub_14128bc40(struct s_14128bc40_0 *a1);
void *sub_14128bda0(void *a1, void *a2);
void *sub_14128bdb0(void *a1, void *a2);
void *sub_14128bdc0(void *a1, void *a2);
void *sub_14128bdd0(void *a1, void *a2);
void *sub_14128bde0(void *a1, void *a2);
struct s_14128bdf0_0 *sub_14128bdf0(struct s_14128bdf0_0 *a1);
int32_t sub_14128c130(struct class_1465a06b0 *a1);
void sub_14128c720(void *a1);

#ifdef __cplusplus
}
#endif

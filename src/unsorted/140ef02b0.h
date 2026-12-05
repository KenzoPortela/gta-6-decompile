#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140ef02b0_32 s_1400016d0_33
#define s_140ef02b0_0 s_1405a6680_0
#define s_140ef0430_0 s_1405a6680_0
#define s_140ef0520_0 s_1405a6680_0
#define s_140ef0660_0 s_1405a6680_0
#define s_140ef0820_0 s_1405a6680_0
#define s_140ef0430_34 s_1400027a0_34
#define s_140ef0520_32 s_140ce5070_36
#define s_140ef0640_32 s_140003c30_33
#define s_140ef0770_0 s_140051d40_34
#define s_140ef0820_32 s_140ef0770_0
#define s_140ef0770_32 s_140082520_32
#define s_140ef0770_33 s_140002320_36

struct s_140ef0430_32 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[216];
    uint32_t f0xe8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ef0430_32) == 236, "");
struct s_140ef0430_33 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint8_t _pad_0x28[8];
    uint8_t f0x30_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ef0430_33) == 49, "");
struct s_140ef0520_1 {
    uint8_t _pad_0x0[1088];
    uint8_t f0x440_8;
    uint8_t f0x441_8;
    uint8_t _pad_0x442[3494];
    uint64_t f0x11e8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ef0520_1) == 4592, "");

struct s_1405a6680_0;
struct s_1405a6680_0;
struct s_1405a6680_0;
struct s_140ef0520_1;
struct s_1405a6680_0;
struct s_140051d40_34;
struct s_1405a6680_0;

extern uint32_t g_1487672e8;
extern uint8_t g_1487672ec[];

void sub_140ef02b0(struct s_140ef02b0_0 *a1, struct s_140ef0520_1 *a2);
float sub_140ef0430(struct s_140ef0430_0 *a1);
int8_t sub_140ef0520(struct s_140ef0520_0 *a1, struct s_140ef0520_1 *a2);
int8_t sub_140ef0640(uint32_t a1);
int8_t sub_140ef0660(struct s_140ef0660_0 *a1);
void *sub_140ef0770(struct s_140ef0770_0 *a1, struct s_140ef0770_0 *a2);
uint64_t sub_140ef0820(struct s_140ef0820_0 *a1, uint8_t a2);

#ifdef __cplusplus
}
#endif

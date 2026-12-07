#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140f58280_1 s_140f58100_0
#define s_140f58140_0 s_14001cf20_0
#define s_140f58140_32 s_140001550_32
#define s_140f58140_33 s_140003a10_33
#define s_140f581b0_32 s_140001550_32
#define s_140f581b0_33 s_140003a10_33
#define s_140f58280_32 s_140001550_32
#define s_140f58280_33 s_140001550_33

struct s_140f58100_0 {
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    uint8_t _pad_0x8[8];
    union { uint32_t f0x10_32; float f0x10_f32; };
    uint32_t f0x14_32;
    uint64_t f0x18_64;
    uint64_t f0x20_64;
    uint32_t f0x28_32;
    uint32_t f0x2c_32;
    uint32_t f0x30_32;
    uint32_t f0x34_32;
    uint8_t _pad_0x38[8];
    uint32_t f0x40_32;
    uint32_t f0x44_32;
    uint8_t _pad_0x48[8];
    uint64_t f0x50_64;
    uint32_t f0x58_32;
    uint32_t f0x5c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f58100_0) == 96, "");
struct s_140f58280_34 {
    uint8_t _pad_0x0[8];
    uint16_t f0x8_16;
    uint8_t _pad_0xa[62];
    uint16_t f0x48_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f58280_34) == 74, "");

struct s_140f58100_0;
struct s_14001cf20_0;
struct s_140f58100_0;

extern uint32_t g_148ef7ab4;
extern uint32_t g_148ef7ab8;

void sub_140f57fb0(uint64_t a1, uint64_t a2, uint64_t a3, uint128_t a4);
void sub_140f58050(void);
int32_t sub_140f580d0(struct s_140f58100_0 *a1);
int32_t sub_140f58100(struct s_140f58100_0 *a1);
struct s_140f58140_0 *sub_140f58140(struct s_140f58140_0 *a1);
void sub_140f581b0(void);
void sub_140f58280(void *a1, struct s_140f58280_1 *a2);

#ifdef __cplusplus
}
#endif

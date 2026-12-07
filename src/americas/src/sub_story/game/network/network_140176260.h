#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140176260_0 s_14011e390_2
#define s_140176260_32 s_140001550_32
#define s_140176260_33 s_140003a10_33
#define s_140176260_34 s_140003a10_33
#define s_140176260_39 s_1400603b0_32

struct s_140176260_1 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[12];
    uint8_t f0x14_8;
    uint8_t _pad_0x15[3];
    uint64_t f0x18_64;
    uint8_t f0x20_8;
    uint8_t _pad_0x21[1];
    uint16_t f0x22_16;
    uint16_t f0x24_16;
    uint8_t f0x26_8;
    uint8_t _pad_0x27[1];
    uint64_t f0x28_64;
    union { uint32_t f0x30_32; float f0x30_f32; };
    uint32_t f0x34_32;
    uint16_t f0x38_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140176260_1) == 58, "");
struct s_140176260_35 {
    uint8_t _pad_0x0[4756];
    uint8_t f0x1294_8;
    uint8_t _pad_0x1295[19];
    uint64_t f0x12a8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140176260_35) == 4784, "");
struct s_140176260_36 {
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint8_t _pad_0x8[272];
    uint16_t f0x118_16;
    uint16_t f0x11a_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140176260_36) == 284, "");
struct s_140176260_37 {
    uint8_t _pad_0x0[75392];
    uint64_t f0x12680_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140176260_37) == 75400, "");
struct s_140176260_38 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[2];
    uint8_t f0x12_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140176260_38) == 19, "");

struct s_14011e390_2;
struct s_140176260_1;

extern uint8_t g_1484a3420[];
extern uint8_t g_1484a3466[];
extern uint8_t g_148528290[];
extern uint8_t g_148769ca8[];

int8_t sub_140176260(struct s_140176260_0 *a1, struct s_140176260_1 *a2);

#ifdef __cplusplus
}
#endif

#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140fa0e60_32 s_1403fa1c0_38
#define s_140fa0e60_33 s_140245e50_32
#define s_140fa0e60_35 s_140578e70_34
#define s_140fa0e60_36 s_14000b5b0_33

struct s_140fa0e60_0 {
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
    uint8_t _pad_0xc[28];
    uint64_t f0x28_64;
    uint8_t _pad_0x30[384];
    uint32_t f0x1b0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fa0e60_0) == 436, "");
struct s_140fa0e60_34 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fa0e60_34) == 16, "");

struct s_140fa0e60_0;

int32_t sub_140fa0e50(struct s_140fa0e60_0 *a1);
int32_t sub_140fa0e60(struct s_140fa0e60_0 *a1);

#ifdef __cplusplus
}
#endif

#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_143563150_32 s_140001550_32
#define s_143563150_33 s_140003a10_33
#define s_143563150_35 s_140fe48b0_45

struct s_143563150_16 {
    uint8_t _pad_0x0[2460];
    uint32_t f0x99c_32;
    uint8_t _pad_0x9a0[2312];
    uint64_t f0x12a8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143563150_16) == 4784, "");
struct s_143563150_34 {
    uint8_t _pad_0x0[2460];
    uint32_t f0x99c_32;
    uint8_t _pad_0x9a0[2312];
    uint64_t f0x12a8_64;
    uint8_t _pad_0x12b0[69836];
    uint8_t f0x1237c_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143563150_34) == 74621, "");

void sub_143563150(void);

#ifdef __cplusplus
}
#endif

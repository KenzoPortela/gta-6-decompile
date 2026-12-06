#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140423a40_33 s_140231120_104

struct s_140423a40_32 {
    uint8_t _pad_0x0[408];
    uint64_t f0x198_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140423a40_32) == 416, "");

int8_t sub_140423a30(void);
int8_t sub_140423a40(void);
int8_t sub_140423a60(uint32_t a1);

#ifdef __cplusplus
}
#endif

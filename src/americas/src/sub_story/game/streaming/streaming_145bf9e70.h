#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_145bf9e70_0 s_140003a10_33

struct s_145bf9e70_1 {
    uint8_t _pad_0x0[740];
    uint32_t f0x2e4_32;
    uint8_t _pad_0x2e8[16];
    uint32_t f0x2f8_32;
    uint8_t _pad_0x2fc[296];
    uint32_t f0x424_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145bf9e70_1) == 1064, "");
struct s_145bf9e70_2 {
    uint8_t _pad_0x0[740];
    uint32_t f0x2e4_32;
    uint8_t _pad_0x2e8[16];
    uint32_t f0x2f8_32;
    uint8_t _pad_0x2fc[280];
    uint32_t f0x414_32;
    uint32_t f0x418_32;
    uint32_t f0x41c_32;
    uint32_t f0x420_32;
    uint32_t f0x424_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145bf9e70_2) == 1064, "");

struct s_140003a10_33;
struct s_145bf9e70_1;
struct s_145bf9e70_2;

int32_t sub_145bf9e70(struct s_145bf9e70_0 *a1, struct s_145bf9e70_1 *a2, struct s_145bf9e70_2 *a3);

#ifdef __cplusplus
}
#endif

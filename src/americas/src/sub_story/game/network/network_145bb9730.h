#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_145bb9730_0 s_143e40760_0
#define s_145bb9730_2 s_145bb9730_1

struct s_145bb9730_1 {
    uint8_t _pad_0x0[1060];
    uint32_t f0x424_32;
    uint8_t f0x428_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145bb9730_1) == 1065, "");

struct s_143e40760_0;
struct s_145bb9730_1;
struct s_145bb9730_1;

uint64_t sub_145bb9730(struct s_145bb9730_0 *a1, struct s_145bb9730_1 *a2, struct s_145bb9730_2 *a3);

#ifdef __cplusplus
}
#endif

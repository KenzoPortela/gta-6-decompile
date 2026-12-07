#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141c92490_0 s_1415b81c0_32
#define s_141c92cb0_0 s_141c92490_0
#define s_141c925a0_0 s_1419cc690_0
#define s_141c92a30_0 s_141b80120_0
#define s_141c92a30_32 s_140003340_34
#define s_141c92cb0_32 s_140003340_34

struct s_141c92ef0_0 {
    uint8_t _pad_0x0[36];
    uint32_t f0x24_32;
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141c92ef0_0) == 48, "");

struct s_1415b81c0_32;
struct s_1419cc690_0;
struct s_141b80120_0;
struct s_1415b81c0_32;
struct s_141c92ef0_0;

uint64_t sub_141c92490(struct s_141c92490_0 *a1);
void sub_141c925a0(struct s_141c925a0_0 *a1, void *a2, uint64_t a3);
void sub_141c92a30(struct s_141c92a30_0 *a1);
uint64_t sub_141c92cb0(struct s_141c92cb0_0 *a1);
void sub_141c92ef0(struct s_141c92ef0_0 *a1);

#ifdef __cplusplus
}
#endif

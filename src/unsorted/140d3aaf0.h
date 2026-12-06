#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140d3aaf0_0 s_140095400_0
#define s_140d3aaf0_32 s_140001830_35
#define s_140d3ac00_32 s_140146de0_35
#define s_140aeb590_16 s_1406b19e0_16

struct s_140d3ac00_0 {
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64;
    uint32_t f0x30_32;
    uint8_t _pad_0x34[28];
    uint64_t f0x50_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d3ac00_0) == 88, "");

struct s_1406b19e0_16;
struct s_140095400_0;
struct s_140d3ac00_0;

struct s_140aeb590_16 *sub_140d3aaf0(struct s_140d3aaf0_0 *a1);
struct s_140aeb590_16 *sub_140d3ab70(uint64_t a1);
void *sub_140d3ac00(struct s_140d3ac00_0 *a1);
int32_t sub_140d3ac30(uint64_t a1);

#ifdef __cplusplus
}
#endif

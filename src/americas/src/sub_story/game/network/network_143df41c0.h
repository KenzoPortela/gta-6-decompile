#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_143df41d0_32 s_140004ce0_1
#define s_143df4220_32 s_140045f20_0
#define s_143df4250_32 s_140004ce0_1

struct s_143df41d0_0 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143df41d0_0) == 16, "");
struct s_143df4220_0 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143df4220_0) == 16, "");
struct s_143df4250_0 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143df4250_0) == 16, "");

struct s_143df41d0_0;
struct s_143df4220_0;
struct s_143df4250_0;

uint64_t sub_143df41c0(void *a1, uint32_t a2);
int32_t sub_143df41d0(struct s_143df41d0_0 *a1);
uint64_t sub_143df4200(void *a1, uint64_t a2);
uint64_t sub_143df4220(struct s_143df4220_0 *a1);
int32_t sub_143df4250(struct s_143df4250_0 *a1);

#ifdef __cplusplus
}
#endif

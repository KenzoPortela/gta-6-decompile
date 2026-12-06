#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140158c60_0 s_140151590_0

struct s_140158c60_2 {
    uint8_t _pad_0x0[336];
    uint64_t f0x150_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140158c60_2) == 344, "");
#define s_140158c60_32 class_146628a10

struct s_140151590_0;
struct s_140158c60_2;

uint64_t sub_140158c60(struct s_140158c60_0 *a1, uint32_t a2, struct s_140158c60_2 *a3);

#ifdef __cplusplus
}
#endif

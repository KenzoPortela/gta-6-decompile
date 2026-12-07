#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140999f30_32 s_140001440_34
#define s_140999fc0_32 s_1400019e0_34
#define s_14099a060_32 s_140001440_34
#define s_14099a1c0_0 s_140188910_0
#define s_140995a30_0 s_14034fa30_0

struct s_140999fc0_0 {
    uint8_t _pad_0x0[26564];
    uint32_t f0x67c4_32;
    uint64_t f0x67c8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140999fc0_0) == 26576, "");
#define s_140999f30_0 class_14651f8f0
#define s_14099a060_0 class_146564810

struct class_146564810;
struct s_14034fa30_0;
#define s_140999f30_0 class_14651f8f0
struct class_14651f8f0;
struct s_140999fc0_0;
struct s_140188910_0;

void sub_140999f30(struct s_140999f30_0 *a1);
void sub_140999fc0(struct s_140999fc0_0 *a1, void *a2);
void sub_14099a180(void *a1, struct s_140995a30_0 *a2);
void sub_14099a1c0(struct s_14099a1c0_0 *a1, uint64_t a2);

#ifdef __cplusplus
}
#endif

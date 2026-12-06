#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140c01780_0 s_1408a0000_0
#define s_140c018d0_0 s_1408a0000_0
#define s_140c016d0_32 s_14005bce0_47
#define s_140c01780_32 s_140055dd0_32
#define s_140c01800_0 s_140088aa0_34

struct s_140c016d0_0 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint8_t _pad_0x18[20];
    uint32_t f0x2c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c016d0_0) == 48, "");

struct s_140c016d0_0;
struct s_1408a0000_0;
struct s_140088aa0_34;
struct s_1408a0000_0;

int32_t sub_140c016d0(struct s_140c016d0_0 *a1, uint64_t a2, uint32_t a3, void *a4);
void *sub_140c01760(uint64_t a1, uint32_t a2);
int32_t sub_140c01770(uint64_t a1, struct s_140c018d0_0 *a2, void *a3, uint32_t a4);
uint64_t sub_140c01780(struct s_140c01780_0 *a1);
uint64_t sub_140c017d0(uint64_t a1, struct s_140c01800_0 *a2);
void sub_140c017e0(void *a1, uint32_t a2, void *a3);
uint64_t sub_140c01800(struct s_140c01800_0 *a1);
void *sub_140c01850(void *a1);
int32_t sub_140c018a0(uint64_t a1);
int32_t sub_140c018d0(struct s_140c018d0_0 *a1, void *a2, uint32_t a3);

#ifdef __cplusplus
}
#endif

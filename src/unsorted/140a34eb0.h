#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140a34eb0_1 s_1400016d0_33
#define s_140a34eb0_0 s_140a34d00_32
#define s_140a35080_2 s_140609a20_1
#define s_140a35100_0 s_14059eb10_0
#define s_140a35100_33 s_14001b020_1
#define s_1400ff260_0 s_1400262f0_0
#define s_144e6e530_1 s_1400704c0_1

struct s_140a35100_32 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint16_t f0x10_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a35100_32) == 18, "");
#define s_140a34eb0_32 class_1463e5de0

struct s_1400262f0_0;
struct s_140a34d00_32;
struct s_1400016d0_33;
struct s_140609a20_1;
struct s_14059eb10_0;
struct s_1400704c0_1;

void *sub_140a34eb0(struct s_140a34eb0_0 *a1, struct s_140a34eb0_1 *a2, uint32_t a3);
uint64_t sub_140a35070(struct s_1400ff260_0 *a1, uint16_t a2);
void sub_140a35080(void *a1, struct s_144e6e530_1 *a2, struct s_140a35080_2 *a3);
int8_t sub_140a35100(struct s_140a35100_0 *a1, void *a2, uint64_t a3, uint32_t a4, uint8_t a5);
uint64_t sub_140a351d0(struct s_1400ff260_0 *a1, uint16_t a2);

#ifdef __cplusplus
}
#endif

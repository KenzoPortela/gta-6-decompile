#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1415af420_0 s_14074bad0_0
#define s_1415af5c0_33 s_14134f990_1
#define s_1415af380_0 s_140001440_32
#define s_1415af5c0_32 s_14000b8b0_2
#define s_140c1d1e0_0 s_14074bad0_0

struct s_1415af420_32 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[140];
    uint8_t f0x90_8;
    uint8_t _pad_0x91[79];
    uint64_t f0xe0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415af420_32) == 232, "");

#define s_14081be30_0 class_14651f990
struct class_14651f990;
struct s_14074bad0_0;
struct s_140001440_32;
struct s_14074bad0_0;

void sub_1415af380(struct s_1415af380_0 *a1);
void sub_1415af3c0(uint32_t a1);
void sub_1415af3e0(struct s_14081be30_0 *a1);
void sub_1415af400(struct s_1415af420_0 *a1);
void sub_1415af420(struct s_1415af420_0 *a1);
void sub_1415af5c0(struct s_140c1d1e0_0 *a1, uint32_t a2);

#ifdef __cplusplus
}
#endif

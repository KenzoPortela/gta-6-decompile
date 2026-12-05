#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1407d37f0_33 s_140327f80_32
#define s_1407d3690_32 s_14000b810_32
#define s_1407d36f0_33 s_1400076c0_35
#define s_1407d37f0_32 s_140150220_38
#define s_1407d37f0_34 s_1400076c0_35
#define s_144db8f30_1 s_140075a70_38

struct s_1407d3690_1 {
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64;
    uint8_t _pad_0x88[32];
    uint64_t f0xa8_64;
    uint8_t _pad_0xb0[36];
    uint8_t f0xd4_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407d3690_1) == 213, "");
struct s_1407d36f0_32 {
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407d36f0_32) == 136, "");
#define s_1407d37f0_0 class_14667ab40
#define s_1407d36f0_34 class_146699e40

struct class_1465e2180;
struct class_14667a940;
struct class_14667abc0;
struct s_1407d3690_1;
struct s_140075a70_38;

extern const uint8_t g_14667a940[];

void sub_1407d3660(struct s_1407d3690_1 *a1, struct s_144db8f30_1 *a2);
void class_14667abc0__vf9(struct class_14667abc0 *self);
void sub_1407d37f0(struct class_1465e2180 *a1);

#ifdef __cplusplus
}
#endif

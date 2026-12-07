#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_144c251b0_1 s_14023cbc0_0
#define s_144c251b0_32 s_14023d040_32
#define s_144c251b0_2 s_141d192a0_36
#define s_144c251b0_33 s_14000b5b0_32
#define s_144c251b0_35 s_140060340_1
#define s_144c251b0_36 s_140036d30_32

struct s_144c251b0_0 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144c251b0_0) == 16, "");
struct s_144c251b0_34 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144c251b0_34) == 16, "");

struct s_144c251b0_0;
struct s_14023cbc0_0;
struct s_141d192a0_36;

int8_t sub_144c251b0(struct s_144c251b0_0 *a1, struct s_144c251b0_1 *a2, struct s_144c251b0_2 *a3, void *a4, uint64_t a5, uint64_t a6);

#ifdef __cplusplus
}
#endif

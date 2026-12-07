#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141bb4b50_32 s_140003a10_33

struct s_141bb4b50_0 {
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64;
    uint32_t f0x88_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141bb4b50_0) == 140, "");
struct s_141bb4b50_33 {
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141bb4b50_33) == 136, "");
struct s_141bb4b50_34 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141bb4b50_34) == 24, "");

struct s_141bb4b50_0;

extern uint64_t g_14abbef08;
extern uint8_t g_14abbef10[];

void sub_141bb4aa0(void);
void sub_141bb4b50(struct s_141bb4b50_0 *a1);

#ifdef __cplusplus
}
#endif

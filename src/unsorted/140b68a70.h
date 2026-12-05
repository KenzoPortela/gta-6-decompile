#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140b68a70_32 s_140014c20_0
#define s_140b68a70_33 s_140002320_36
#define s_140b68a70_34 s_140002320_36
#define s_140b68a70_35 s_140002320_36
#define s_140b68a70_36 s_140002320_36
#define s_140b68a70_37 s_140002320_36

struct s_140b68a70_0 {
    uint8_t _pad_0x0[260];
    uint32_t f0x104_32;
    uint8_t _pad_0x108[16];
    uint32_t f0x118_32;
    uint8_t _pad_0x11c[16];
    uint32_t f0x12c_32;
    uint8_t _pad_0x130[16];
    uint32_t f0x140_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b68a70_0) == 324, "");

struct s_140b68a70_0;

void *sub_140b68a70(struct s_140b68a70_0 *a1, void *a2, int32_t a3, float a4);

#ifdef __cplusplus
}
#endif

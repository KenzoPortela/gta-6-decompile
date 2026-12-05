#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140808ba0_33 s_140003ab0_36
#define s_140808ba0_34 s_140001830_35

struct s_140808ba0_0 {
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64;
    uint32_t f0x20_32;
    uint8_t _pad_0x24[134161];
    uint8_t f0x20c35_8;
    uint8_t _pad_0x20c36[642];
    uint64_t f0x20eb8_64;
    uint64_t f0x20ec0_64;
    uint64_t f0x20ec8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140808ba0_0) == 134864, "");
struct s_140808ba0_32 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[49392];
    uint64_t f0xc0f8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140808ba0_32) == 49408, "");

struct s_140808ba0_0;

void sub_140808b90(void);
void sub_140808ba0(struct s_140808ba0_0 *a1);

#ifdef __cplusplus
}
#endif

#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140ed0370_32 s_140002320_36

struct s_140ed0370_0 {
    uint8_t _pad_0x0[25064];
    uint32_t f0x61e8_32;
    uint8_t _pad_0x61ec[270];
    uint8_t f0x62fa_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ed0370_0) == 25339, "");

struct s_140ed0370_0;

int8_t sub_140ed0370(struct s_140ed0370_0 *a1, void *a2);

#ifdef __cplusplus
}
#endif

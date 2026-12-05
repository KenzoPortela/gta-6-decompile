#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140071870_32 s_140071870_0

struct s_140071870_0 {
    uint8_t _pad_0x0[370];
    uint16_t f0x172_16;
    uint8_t _pad_0x174[132];
    uint16_t f0x1f8_16;
    uint16_t f0x1fa_16;
    uint8_t _pad_0x1fc[2];
    uint16_t f0x1fe_16;
    uint8_t _pad_0x200[4];
    uint8_t f0x204_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140071870_0) == 517, "");

struct s_140071870_0;

void sub_140071870(struct s_140071870_0 *a1);

#ifdef __cplusplus
}
#endif

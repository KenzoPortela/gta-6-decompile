#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140234900_0 s_14002cd70_0
#define s_140234900_39 s_14002cd70_0
#define s_140234900_33 s_14002eb40_47
#define s_140234900_37 s_14002eb40_47
#define s_140234900_38 s_14002eb40_47
#define s_140234900_32 s_140001550_32
#define s_140234900_35 s_140003a10_33
#define s_140234900_36 s_140003a10_33
#define s_144fbbfa0_0 s_140003c30_33

struct s_140234900_34 {
    uint8_t _pad_0x0[4840];
    uint16_t f0x12e8_16;
    uint16_t f0x12ea_16;
    uint8_t _pad_0x12ec[132];
    uint16_t f0x1370_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140234900_34) == 4978, "");

struct s_14002cd70_0;
struct s_140003c30_33;

void *sub_140234900(struct s_140234900_0 *a1, struct s_144fbbfa0_0 *a2);

#ifdef __cplusplus
}
#endif

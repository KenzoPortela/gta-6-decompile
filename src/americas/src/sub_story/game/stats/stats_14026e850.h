#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14026e850_1 s_14002cd70_0
#define s_14026e850_41 s_14002eb40_47
#define s_14026e850_32 s_140001550_32
#define s_14026e850_33 s_140003a10_33
#define s_14026e850_34 s_140064630_40
#define s_14026e850_35 s_140003a10_33
#define s_14026e850_38 s_14000bb40_32
#define s_14026e850_39 s_140003a10_33
#define s_14026e850_40 s_140003a10_33
#define s_14026e850_42 s_140003a10_33
#define s_14026e850_43 s_140038110_0
#define s_14026e850_44 s_140003a10_33
#define s_14026e850_45 s_140003a10_33
#define s_14026e850_46 s_140003a10_33
#define s_14026e850_47 s_140003a10_33
#define s_14026e850_48 s_140003a10_33
#define s_14026e850_49 s_1400095e0_35
#define s_14026e850_50 s_140003a10_33
#define s_14026e850_51 s_140003a10_33
#define s_14026e850_52 s_140003a10_33

struct s_14026e850_36 {
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64;
    uint64_t f0x88_64;
    uint8_t _pad_0x90[24];
    uint64_t f0xa8_64;
    uint64_t f0xb0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14026e850_36) == 184, "");
struct s_14026e850_37 {
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14026e850_37) == 136, "");

struct s_14002cd70_0;

uint64_t sub_14026e850(void *a1, struct s_14026e850_1 *a2, uint64_t a3, uint64_t a4, uint32_t a5);

#ifdef __cplusplus
}
#endif

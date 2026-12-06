#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1401044c0_33 s_1400016d0_33
#define s_1401044c0_34 s_14002cd70_0
#define s_1401044c0_32 s_140001550_32
#define s_1401044c0_36 s_140003a10_33
#define s_1401044c0_37 s_140064630_40
#define s_1401044c0_38 s_140003a10_33
#define s_1401044c0_40 s_140003a10_33
#define s_1401044c0_41 s_140003a10_33
#define s_1401044c0_42 s_1400095e0_35
#define s_1401044c0_43 s_140003a10_33
#define s_1401044c0_44 s_140003a10_33
#define s_1401044c0_45 s_140003a10_33
#define s_1401044c0_46 s_140003a10_33
#define s_1401044c0_47 s_140003a10_33
#define s_1401044c0_48 s_140038110_0
#define s_1401044c0_49 s_140003a10_33
#define s_1401044c0_50 s_140003a10_33
#define s_1401044c0_51 s_140003a10_33
#define s_1401044c0_52 s_140003a10_33
#define s_1401044c0_53 s_140096f50_160

struct s_1401044c0_0 {
    uint8_t _pad_0x0[26];
    uint8_t f0x1a_8;
    uint8_t _pad_0x1b[29];
    uint64_t f0x38_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1401044c0_0) == 64, "");
struct s_1401044c0_35 {
    uint8_t _pad_0x0[328];
    uint16_t f0x148_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1401044c0_35) == 330, "");
struct s_1401044c0_39 {
    uint8_t _pad_0x0[168];
    uint64_t f0xa8_64;
    uint64_t f0xb0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1401044c0_39) == 184, "");

struct s_1401044c0_0;

int32_t sub_1401044c0(struct s_1401044c0_0 *a1, uint32_t a2, void *a3);

#ifdef __cplusplus
}
#endif

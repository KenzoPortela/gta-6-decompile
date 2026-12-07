#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140a05bc0_0 s_14025f7b0_0
#define s_140a05900_32 s_140001550_32
#define s_140a05900_33 s_140003a10_33
#define s_140a05900_34 s_14001a000_35
#define s_140a05900_35 s_140003a10_33
#define s_140a059b0_32 s_140001550_32
#define s_140a059b0_33 s_140003a10_33
#define s_140a059b0_34 s_14001a000_35
#define s_140a059b0_35 s_140003a10_33
#define s_140a05a60_32 s_140001550_32
#define s_140a05a60_33 s_140003a10_33
#define s_140a05a60_34 s_14001a000_35
#define s_140a05a60_35 s_140003a10_33
#define s_140a05a60_36 s_140005030_32
#define s_140a05b10_32 s_140001550_32
#define s_140a05b10_33 s_140003a10_33
#define s_140a05b10_34 s_14001a000_35
#define s_140a05b10_35 s_140003a10_33
#define s_140a05bc0_32 s_140001550_32
#define s_140a05bc0_33 s_140003a10_33
#define s_140a05bc0_34 s_14001a000_35
#define s_140a05bc0_35 s_140003a10_33
#define s_140a05bc0_36 s_140003a10_33

struct s_140a05ce0_0 {
    uint8_t _pad_0x0[24];
    uint8_t f0x18_8;
    uint8_t _pad_0x19[11];
    uint32_t f0x24_32;
    uint64_t f0x28_64;
    uint8_t _pad_0x30[8];
    uint64_t f0x38_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a05ce0_0) == 64, "");

struct s_14025f7b0_0;
struct s_140a05ce0_0;

extern uint8_t g_1491884b1[];
extern uint8_t g_14ab56260[];

void sub_140a05900(void);
int32_t sub_140a059b0(void);
int8_t sub_140a05a60(void);
void *sub_140a05b10(void);
void sub_140a05bc0(struct s_140a05bc0_0 *a1);
void sub_140a05ce0(struct s_140a05ce0_0 *a1, void *a2);

#ifdef __cplusplus
}
#endif

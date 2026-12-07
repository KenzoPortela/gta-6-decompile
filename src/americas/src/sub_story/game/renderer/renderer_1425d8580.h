#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1425d8b30_0 s_140004430_0
#define s_1425d8b30_36 s_140032520_39
#define s_1425d8590_0 s_14003a9f0_0
#define s_1425d8590_32 s_140001550_32
#define s_1425d8590_33 s_140003a10_33
#define s_1425d8590_35 s_140003a10_33
#define s_1425d8590_36 s_140003a10_33
#define s_1425d8590_38 s_1400df830_33
#define s_1425d8590_39 s_140135120_38
#define s_1425d8590_40 s_14005a760_32
#define s_1425d8b30_32 s_140001550_32
#define s_1425d8b30_33 s_140003a10_33
#define s_1425d8b30_34 s_140761300_34
#define s_1425d8b30_35 s_140003a10_33
#define s_1425d8b30_37 s_140003a10_33
#define s_14003a9f0_0 s_140003fc0_0
#define s_145003f30_0 s_140031a00_35

struct s_1425d8590_34 {
    uint8_t _pad_0x0[4360];
    uint64_t f0x1108_64;
    uint8_t _pad_0x1110[408];
    uint64_t f0x12a8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1425d8590_34) == 4784, "");
struct s_1425d8590_37 {
    uint8_t _pad_0x0[80];
    uint32_t f0x50_32;
    uint8_t _pad_0x54[12];
    uint64_t f0x60_64;
    uint8_t _pad_0x68[12];
    uint32_t f0x74_32;
    uint8_t _pad_0x78[28];
    uint32_t f0x94_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1425d8590_37) == 152, "");

struct s_14025ecc0_1;
struct s_140003fc0_0;
struct s_140004430_0;
struct s_140031a00_35;

extern uint16_t g_148f02dba;
extern uint64_t g_148f02dc0;

void sub_1425d8580(struct s_1425d8b30_0 *a1, struct s_145003f30_0 *a2, uint32_t a3, uint64_t a4);
void sub_1425d8590(struct s_1425d8590_0 *a1, struct s_14025ecc0_1 *a2, uint32_t a3);
void sub_1425d8b30(struct s_1425d8b30_0 *a1, struct s_145003f30_0 *a2, uint32_t a3, uint64_t a4);

#ifdef __cplusplus
}
#endif

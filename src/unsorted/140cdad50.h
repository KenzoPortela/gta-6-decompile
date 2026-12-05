#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140cdadd0_32 s_1400016d0_33
#define s_140cdb220_0 s_1400016d0_33
#define s_140cdadd0_0 s_1402112f0_0
#define s_140cdaf00_0 s_1402112f0_0
#define s_140cdaf00_32 s_1402112f0_0
#define s_140cdb1f0_0 s_1402112f0_0
#define s_140cdbb10_0 s_1402112f0_0
#define s_140cdaf00_33 s_140302de0_32
#define s_140cdad60_0 s_14054b150_0
#define s_140cdadd0_33 s_140003c30_33
#define s_140cdaf00_34 s_140b2f780_2
#define s_140cdb390_0 s_140cdaf00_34
#define s_140cdb1f0_32 s_14003d350_40
#define s_140cdb220_32 s_1401148f0_33
#define s_140cdb220_33 s_1405e3960_36
#define s_140cdb220_34 s_1401329f0_0
#define s_140cdb390_32 s_14000b5b0_33
#define s_140cdb460_32 s_140211a60_33

struct s_140cdb290_32 {
    uint8_t _pad_0x0[256];
    uint32_t f0x100_32;
    uint8_t _pad_0x104[4];
    uint64_t f0x108_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140cdb290_32) == 272, "");
struct s_140cdb460_0 {
    uint8_t _pad_0x0[88];
    uint64_t f0x58_64;
    uint8_t _pad_0x60[576];
    uint64_t f0x2a0_64;
    uint16_t f0x2a8_16;
    uint16_t f0x2aa_16;
    uint8_t _pad_0x2ac[4];
    uint64_t f0x2b0_64;
    uint64_t f0x2b8_64;
    uint8_t _pad_0x2c0[736];
    uint16_t f0x5a0_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140cdb460_0) == 1442, "");

struct s_14054b150_0;
struct s_1402112f0_0;
struct s_1402112f0_0;
struct s_1402112f0_0;
struct s_1400016d0_33;
struct s_140b2f780_2;
struct s_140cdb460_0;
struct s_1402112f0_0;

extern uint32_t g_149dc558c;

int8_t sub_140cdad50(void *a1);
int8_t sub_140cdad60(struct s_140cdad60_0 *a1);
void sub_140cdadd0(struct s_140cdadd0_0 *a1);
uint64_t sub_140cdaf00(struct s_140cdaf00_0 *a1);
int8_t sub_140cdb1e0(uint32_t a1);
void sub_140cdb1f0(struct s_140cdb1f0_0 *a1);
int8_t sub_140cdb220(struct s_140cdb220_0 *a1);
int32_t sub_140cdb290(uint32_t a1, int32_t a2);
int8_t sub_140cdb380(uint32_t a1);
int32_t sub_140cdb390(struct s_140cdb390_0 *a1);
void sub_140cdb460(struct s_140cdb460_0 *a1);
uint128_t sub_140cdbb10(struct s_140cdbb10_0 *a1);

#ifdef __cplusplus
}
#endif

#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14041cde0_0 s_140004430_0
#define s_14041cee0_0 s_140004430_0
#define s_14041d170_0 s_140004430_0
#define s_14041d400_1 s_140004430_0
#define s_14041d690_1 s_140004430_0
#define s_14041cd30_32 s_140001550_32
#define s_14041cd30_33 s_140003a10_33
#define s_14041cd30_34 s_140206a40_36
#define s_14041cd30_35 s_140003a10_33
#define s_14041cd30_36 s_140003a10_33
#define s_14041cde0_32 s_14002eb40_36
#define s_14041cde0_33 s_14002eb40_36
#define s_14041cee0_32 s_14002eb40_36
#define s_14041cee0_34 s_14002eb40_36
#define s_14041cee0_35 s_14041cee0_33
#define s_14041cee0_36 s_14002eb40_36
#define s_14041cee0_37 s_14002eb40_36
#define s_14041d170_32 s_14002eb40_36
#define s_14041d170_34 s_14002eb40_36
#define s_14041d170_35 s_14041d170_33
#define s_14041d170_36 s_14002eb40_36
#define s_14041d170_37 s_14002eb40_36
#define s_14041d400_32 s_14002eb40_36
#define s_14041d400_34 s_14002eb40_36
#define s_14041d400_36 s_14002eb40_36
#define s_14041d400_37 s_14002eb40_36
#define s_14041d690_0 s_14041d400_0
#define s_14041d690_32 s_14002eb40_36
#define s_14041d690_34 s_14002eb40_36
#define s_14041d690_36 s_14002eb40_36
#define s_14041d690_37 s_14002eb40_36

struct s_14041cee0_33 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14041cee0_33) == 16, "");
struct s_14041d170_33 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14041d170_33) == 16, "");
struct s_14041d400_0 {
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64;
    uint8_t _pad_0x20[8];
    uint64_t f0x28_64;
    uint64_t f0x30_64;
    uint8_t _pad_0x38[50];
    uint16_t f0x6a_16;
    uint16_t f0x6c_16;
    uint16_t f0x6e_16;
    uint8_t _pad_0x70[8];
    uint16_t f0x78_16;
    uint16_t f0x7a_16;
    uint8_t _pad_0x7c[14];
    uint16_t f0x8a_16;
    uint8_t _pad_0x8c[2];
    uint16_t f0x8e_16;
    uint16_t f0x90_16;
    uint16_t f0x92_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14041d400_0) == 148, "");
struct s_14041d400_33 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14041d400_33) == 16, "");
struct s_14041d400_35 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14041d400_35) == 16, "");
struct s_14041d690_33 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14041d690_33) == 16, "");
struct s_14041d690_35 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14041d690_35) == 16, "");

struct s_140004430_0;
struct s_140004430_0;
struct s_140004430_0;
struct s_14041d400_0;
struct s_140004430_0;
struct s_14041d400_0;
struct s_140004430_0;

extern uint16_t g_1484dcbe4;
extern uint16_t g_1484dce12;
extern uint16_t g_1484dce2c;
extern uint64_t g_148527aa0;
extern uint64_t g_148527c28;
extern uint64_t g_148527c30;
extern uint16_t g_148527c38;
extern uint16_t g_148527c3a;
extern uint64_t g_1485644d0;
extern uint64_t g_148d59c50;
extern uint64_t g_148d7aad0;

void sub_14041cd20(struct s_14041cde0_0 *a1);
void sub_14041cd30(void);
void sub_14041cde0(struct s_14041cde0_0 *a1);
void sub_14041cee0(struct s_14041cee0_0 *a1);
void sub_14041d160(struct s_14041d400_1 *a1);
void sub_14041d170(struct s_14041d170_0 *a1);
void sub_14041d3f0(struct s_14041d690_1 *a1);
void sub_14041d400(struct s_14041d400_0 *a1, struct s_14041d400_1 *a2);
void sub_14041d690(struct s_14041d690_0 *a1, struct s_14041d690_1 *a2);

#ifdef __cplusplus
}
#endif

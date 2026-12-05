#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140804a30_33 s_140804a30_32

struct s_140804a30_0 {
    uint64_t f0x0_64;
    uint16_t f0x8_16;
    uint8_t _pad_0xa[70];
    uint64_t f0x50_64;
    uint16_t f0x58_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140804a30_0) == 90, "");
struct s_140804a30_32 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[1865];
    uint8_t f0x751_8;
    uint8_t _pad_0x752[1];
    uint8_t f0x753_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140804a30_32) == 1876, "");
#define s_1408049f0_0 class_14641ce20

struct class_14641ce20;
struct s_140804a30_0;

extern uint64_t g_146cee300;
extern uint64_t g_146cee308;
extern uint8_t g_14a210d82;
extern uint32_t g_14abce2a0;

void sub_140804940(void);
void sub_140804960(void);
void sub_1408049a0(void);
void sub_1408049f0(struct class_14641ce20 *a1);
void sub_140804a30(struct s_140804a30_0 *a1);

#ifdef __cplusplus
}
#endif

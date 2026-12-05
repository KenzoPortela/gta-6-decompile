#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140a6dfa0_35 s_140004430_0
#define s_140a6e250_1 s_140004430_0
#define s_140a6e250_47 s_140004430_0
#define s_140a6dfa0_37 s_140032520_39
#define s_140a6dfa0_42 s_140032520_39
#define s_140a6e250_36 s_140032520_39
#define s_140a6e250_37 s_140032520_39
#define s_140a6e250_38 s_140032520_39
#define s_140a6e250_41 s_140032520_39
#define s_140a6e250_43 s_140032520_39
#define s_140a6e250_45 s_140032520_39
#define s_140a6dfa0_32 s_140001550_32
#define s_140a6dfa0_33 s_140003a10_33
#define s_140a6dfa0_34 s_1400313f0_36
#define s_140a6dfa0_36 s_1401218b0_32
#define s_140a6dfa0_38 s_140003a10_33
#define s_140a6dfa0_41 s_1401218b0_32
#define s_140a6dfa0_43 s_140003a10_33
#define s_140a6dfa0_44 s_140219020_34
#define s_140a6e150_32 s_140001550_32
#define s_140a6e150_33 s_140003a10_33
#define s_140a6e150_34 s_1400313f0_36
#define s_140a6e250_32 s_140001550_32
#define s_140a6e250_33 s_1401218b0_32
#define s_140a6e250_34 s_1401218b0_32
#define s_140a6e250_35 s_1401218b0_32
#define s_140a6e250_39 s_140118cb0_43
#define s_140a6e250_40 s_14005a470_37
#define s_140a6e250_42 s_1401218b0_32
#define s_140a6e250_44 s_140003a10_33
#define s_140a6e250_46 s_1400313f0_36

struct s_140a6dfa0_39 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a6dfa0_39) == 16, "");
struct s_140a6dfa0_40 {
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a6dfa0_40) == 48, "");
struct s_140a6e250_0 {
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64;
    uint8_t _pad_0x20[8];
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a6e250_0) == 48, "");

struct s_140a6e250_0;
struct s_140004430_0;

extern uint8_t g_1492acab0[];

int8_t sub_140a6dfa0(void);
void sub_140a6e140(struct s_140a6e250_1 *a1);
void sub_140a6e150(void);
void sub_140a6e250(struct s_140a6e250_0 *a1, struct s_140a6e250_1 *a2);
uint64_t sub_140a6e470(void);

#ifdef __cplusplus
}
#endif

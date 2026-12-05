#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140a689a0_32 s_140001550_32
#define s_140a689c0_32 s_140001550_32
#define s_140a689c0_33 s_140003a10_33
#define s_140a689c0_35 s_140003a10_33
#define s_140a689c0_36 s_1400095e0_35
#define s_140a689c0_37 s_1400095e0_35
#define s_140a689c0_38 s_140003a10_33
#define s_140a689c0_39 s_140003a10_33
#define s_140a689c0_40 s_140003a10_33
#define s_140a689c0_41 s_140003a10_33
#define s_140a689c0_42 s_140003a10_33
#define s_140a689c0_43 s_140003a10_33
#define s_140a689c0_44 s_140003a10_33
#define s_140a689c0_45 s_140003a10_33
#define s_140a689c0_46 s_140003a10_33
#define s_140a689c0_47 s_140003a10_33
#define s_140a689c0_48 s_140003a10_33
#define s_140a689c0_49 s_140003a10_33
#define s_140a689c0_50 s_140003a10_33
#define s_140a689c0_51 s_140003a10_33
#define s_140a689c0_52 s_140003a10_33
#define s_140a689c0_53 s_140003a10_33
#define s_140a689c0_54 s_140003a10_33
#define s_140a689c0_55 s_140003a10_33
#define s_140a689c0_56 s_140003a10_33
#define s_140a689c0_57 s_140003a10_33
#define s_140a689c0_58 s_140003a10_33
#define s_140a689c0_59 s_140003a10_33
#define s_140a689c0_60 s_140003a10_33

struct s_140a689a0_33 {
    uint8_t _pad_0x0[1980];
    uint8_t f0x7bc_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a689a0_33) == 1981, "");
struct s_140a689c0_34 {
    uint8_t _pad_0x0[4360];
    uint64_t f0x1108_64;
    uint8_t f0x1110_8;
    uint8_t _pad_0x1111[387];
    uint8_t f0x1294_8;
    uint8_t _pad_0x1295[19];
    uint64_t f0x12a8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a689c0_34) == 4784, "");

extern uint8_t g_148fca220[];
extern uint8_t g_148fca29c[];

void sub_140a689a0(void);
uint64_t sub_140a689c0(uint32_t a1);

#ifdef __cplusplus
}
#endif

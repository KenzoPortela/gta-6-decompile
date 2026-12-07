#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1412f47b0_32 s_140001550_32
#define s_1412f47b0_33 s_140003a10_33
#define s_1412f47b0_35 s_140003a10_33
#define s_1412f47b0_36 s_1406ee900_35
#define s_1412f47b0_37 s_140003a10_33
#define s_1412f47b0_38 s_140003a10_33
#define s_1412f4a30_16 s_1406eea00_36
#define s_1412f4a30_32 s_140001550_32
#define s_1412f4a30_33 s_140003a10_33
#define s_1412f4a30_35 s_1404aa040_37
#define s_1412f4a30_36 s_140003a10_33
#define s_1412f4a30_37 s_140003a10_33
#define s_1412f4a30_38 s_1406eea00_36
#define s_1412f4a30_39 s_140003a10_33
#define s_1412f4a30_40 s_140003a10_33
#define s_1412f4a30_41 s_140006c10_32
#define s_1412f4a30_42 s_140051bc0_32
#define s_1412f4a30_43 s_140001550_33
#define s_1412f4a30_44 s_140003a10_33
#define s_1412f4a30_45 s_1406ee900_35
#define s_1412f4a30_46 s_1400603b0_32
#define s_1412f4a30_47 s_1401ce460_34
#define s_1412f4a30_48 s_140003a10_33
#define s_1412f4a30_49 s_1407b6e50_35
#define s_1412f4a30_50 s_140003a10_33
#define s_1412f4a30_51 s_140003a10_33
#define s_1412f4a30_52 s_140003a10_33

struct s_1412f47b0_34 {
    uint8_t _pad_0x0[4756];
    uint8_t f0x1294_8;
    uint8_t _pad_0x1295[19];
    uint64_t f0x12a8_64;
    uint8_t _pad_0x12b0[8];
    uint64_t f0x12b8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1412f47b0_34) == 4800, "");
struct s_1412f4a30_34 {
    uint8_t _pad_0x0[4776];
    uint64_t f0x12a8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1412f4a30_34) == 4784, "");

extern uint8_t g_14855f4c9;
extern uint64_t g_14855f4e0;
extern uint32_t g_14855f4e8;
extern uint8_t g_148775b20[];
extern uint8_t g_148775b30[];
extern uint8_t g_148775b38[];
extern uint8_t g_148775b3c[];
extern uint64_t g_1487a01a0;

void sub_1412f47b0(uint64_t a1);
void sub_1412f4a30(uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint8_t a5);

#ifdef __cplusplus
}
#endif

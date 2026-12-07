#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141399250_33 s_1400016d0_33
#define s_1413993e0_32 s_1400016d0_33
#define s_1413993e0_34 s_1400016d0_33
#define s_1413994f0_0 s_1400016d0_33
#define s_1413994f0_1 s_1400016d0_33
#define s_141398f20_35 s_14096a6c0_0
#define s_1413993e0_0 s_1411d1260_0
#define s_141399690_0 s_1411d1260_0
#define s_141398f20_32 s_14000b5b0_33
#define s_141398f20_33 s_140001440_32
#define s_141399220_32 s_1411d25d0_33
#define s_141399250_32 s_140001440_34
#define s_141399250_34 s_140007210_32
#define s_1413993e0_33 s_140001440_34
#define s_1413993e0_35 s_1401004e0_37
#define s_1413993e0_36 s_140001440_32
#define s_1413994f0_32 s_140001440_32
#define s_1413994f0_33 s_140082570_33
#define s_1413995c0_32 s_1400095e0_32
#define s_1413995c0_33 s_140003340_34
#define s_1413996e0_32 s_140002320_36

struct s_141398f20_34 {
    uint8_t _pad_0x0[1244];
    uint32_t f0x4dc_32;
    uint8_t _pad_0x4e0[114];
    uint8_t f0x552_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141398f20_34) == 1363, "");
struct s_1413991f0_32 {
    uint8_t _pad_0x0[1248];
    uint32_t f0x4e0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413991f0_32) == 1252, "");
#define s_141399250_0 class_1466652d0
#define s_141399620_0 class_1466652d0

struct class_1466652d0;
struct s_1400016d0_33;
struct s_1400016d0_33;

extern uint32_t g_149e41350;

int8_t sub_1413991f0(uint32_t a1);
int8_t sub_141399220(uint32_t a1);
void sub_141399250(struct class_1466652d0 *a1);
int32_t sub_1413993e0(struct class_1466652d0 *a1);
int32_t sub_1413994f0(struct s_1413994f0_0 *a1, struct s_1413994f0_1 *a2, uint32_t a3);
int32_t sub_1413995c0(uint64_t a1, uint32_t a2, uint32_t a3, void *a4);
int8_t sub_141399620(struct class_1466652d0 *a1);
int8_t sub_141399690(struct class_1466652d0 *a1, uint8_t a2);
void sub_1413996e0(uint64_t a1, uint32_t a2, void *a3);

#ifdef __cplusplus
}
#endif

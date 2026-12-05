#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140ee2bf0_32 s_1400fb700_33
#define s_140ee2bf0_33 s_140a54d90_32
#define s_140ee2bf0_34 s_1406710f0_33
#define s_140ee2bf0_35 s_140a54d90_32
#define s_1413acce0_0 s_1400016d0_33

struct s_140ee2bf0_1 {
    uint8_t _pad_0x0[612];
    uint32_t f0x264_32;
    uint8_t _pad_0x268[980];
    uint32_t f0x63c_32;
    uint32_t f0x640_32;
    uint16_t f0x644_16;
    uint8_t _pad_0x646[74];
    uint8_t f0x690_8;
    uint8_t f0x691_8;
    uint8_t _pad_0x692[4];
    uint8_t f0x696_8;
    uint8_t _pad_0x697[1];
    uint8_t f0x698_8;
    uint8_t _pad_0x699[43];
    uint8_t f0x6c4_8;
    uint8_t _pad_0x6c5[3];
    uint8_t f0x6c8_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ee2bf0_1) == 1737, "");

struct s_140ee2bf0_1;
struct s_1400016d0_33;

void sub_140ee2be0(struct s_1413acce0_0 *a1, void *a2);
void sub_140ee2bf0(struct s_1413acce0_0 *a1, struct s_140ee2bf0_1 *a2);

#ifdef __cplusplus
}
#endif

#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14102a1d0_32 s_140459560_33
#define s_14102a1d0_33 s_140459560_33
#define s_14102a1d0_34 s_1400189b0_35
#define s_14102a5b0_32 s_140001440_34
#define s_14102a5b0_33 s_140004ce0_1
#define s_14102a6c0_1 s_140003340_34
#define s_14102a6c0_32 s_140001440_32
#define s_14102a740_1 s_140003340_34
#define s_14102a740_32 s_140001440_32

struct s_14102a5b0_1 {
    uint8_t _pad_0x0[16];
    uint32_t f0x10_32;
    uint8_t _pad_0x14[164];
    uint32_t f0xb8_32;
    uint32_t f0xbc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14102a5b0_1) == 192, "");
struct s_14102a710_1 {
    uint8_t _pad_0x0[16];
    uint32_t f0x10_32;
    uint8_t _pad_0x14[464];
    uint8_t f0x1e4_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14102a710_1) == 485, "");
#define s_14102a1d0_1 class_14626b050
#define s_14102a790_0 class_14651fbb0

struct class_146209560;
struct class_146219fc0;
struct class_14621da60;
struct class_14651fbb0;
#define s_14102a1d0_1 class_14626b050
struct class_14626b050;
struct s_14102a5b0_1;
struct s_140003340_34;
struct s_14102a710_1;
struct s_140003340_34;
#define s_14102a790_0 class_14651fbb0
struct class_14651fbb0;

int32_t sub_14102a730(void);
int32_t class_146217c00__vf3(void);
void sub_14102a790(struct s_14102a790_0 *a1, int32_t a2);

#ifdef __cplusplus
}
#endif

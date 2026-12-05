#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140fb2830_0 s_140eb1110_0
#define s_140fb2580_1 s_14006dfe0_1
#define s_140fb2580_34 s_140fb2580_33
#define s_140fb2730_33 s_140007210_32
#define s_140fb2730_34 s_140007210_32
#define s_140fb28f0_32 s_1401ca7b0_38
#define s_140fb28f0_33 s_140007b80_0
#define s_140fb28f0_34 s_140007210_32
#define s_140eb1110_0 s_140123730_33

struct s_140fb2580_32 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[216];
            uint64_t f0xd8_64;
            uint32_t f0xe0_32;
            uint8_t _pad_0xe4[4];
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[224];
            uint64_t f0xe0_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fb2580_32) == 232, "");
struct s_140fb2580_33 {
    uint8_t _pad_0x0[106];
    uint16_t f0x6a_16;
    uint8_t _pad_0x6c[1];
    uint8_t f0x6d_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fb2580_33) == 110, "");
struct s_140fb2730_32 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fb2730_32) == 16, "");
struct s_140fb28f0_0 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint8_t f0x18_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fb28f0_0) == 25, "");
struct s_140fb28f0_1 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fb28f0_1) == 16, "");
#define s_140fb26a0_0 class_146737eb0

struct class_14672a790;
struct class_14672a950;
struct class_146737eb0;
struct class_14673a780;
struct class_14673b820;
struct s_14006dfe0_1;
struct s_140123730_33;
struct s_140fb28f0_0;
struct s_140fb28f0_1;

void *sub_140fb2680(void *a1, uint64_t a2, uint32_t a3);
void sub_140fb26a0(struct class_146737eb0 *a1, void *a2, uint64_t a3);
uint64_t sub_140fb2830(struct s_140fb2830_0 *a1, void *a2, uint64_t a3);
void sub_140fb28f0(struct s_140fb28f0_0 *a1, struct s_140fb28f0_1 *a2);

#ifdef __cplusplus
}
#endif

#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141527580_1 s_140271470_47
#define s_141527600_0 s_140a14bf0_36
#define s_141527600_32 s_140567160_44
#define s_141527680_0 s_140005030_32
#define s_1415276d0_0 s_141527680_0
#define s_141527680_32 s_140003340_34
#define s_1415276f0_32 s_140002320_36
#define s_141527870_0 s_141527770_0
#define s_141527770_32 s_140567160_44
#define s_141527870_1 s_14003d350_38
#define s_141527870_32 s_141192680_0
#define s_141527870_33 s_1400019e0_34
#define s_141527870_34 s_140001440_34
#define s_1415279a0_0 s_140005030_32

struct s_141527770_0 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[264];
            uint32_t f0x108_32;
            uint32_t f0x10c_32;
            uint8_t _pad_0x110[4];
            uint32_t f0x114_32;
            uint8_t _pad_0x118[4];
            union { uint32_t f0x11c_32; float f0x11c_f32; };
            union { uint32_t f0x120_32; float f0x120_f32; };
            uint8_t _pad_0x124[12];
            uint8_t f0x130_8;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[264];
            uint64_t f0x108_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141527770_0) == 305, "");

struct s_140271470_47;
struct s_140a14bf0_36;
struct s_140005030_32;
struct s_140005030_32;
struct s_141527770_0;
struct s_141527770_0;
struct s_14003d350_38;
struct s_140005030_32;

void sub_141527580(uint32_t a1, struct s_141527580_1 *a2, struct s_141527870_1 *a3, uint32_t a4, uint32_t a5);
int8_t sub_141527600(struct s_141527600_0 *a1, void *a2, uint32_t a3);
int8_t sub_141527680(struct s_141527680_0 *a1, void *a2, void *a3);
void *sub_1415276d0(struct s_1415276d0_0 *a1, uint32_t a2);
int32_t sub_1415276f0(uint32_t a1, uint64_t a2);
void sub_141527770(struct s_141527770_0 *a1, struct s_141527870_1 *a2, uint64_t a3);
void sub_141527870(struct s_141527870_0 *a1, struct s_141527870_1 *a2, uint32_t a3, uint8_t a4);
void *sub_1415279a0(struct s_1415279a0_0 *a1);

#ifdef __cplusplus
}
#endif

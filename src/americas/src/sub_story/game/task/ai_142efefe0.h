#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_142efefe0_2 s_140314900_1
#define s_142eff210_0 s_140314900_1
#define s_142eff260_2 s_140314900_1
#define s_142eff3b0_0 s_140314900_1
#define s_142eff7f0_32 s_140314900_1
#define s_142eff8a0_0 s_140314900_1
#define s_142eff9e0_0 s_140314900_1
#define s_142eff090_2 s_140314900_32
#define s_142eff210_32 s_140314900_32
#define s_142eff260_0 s_140314900_32
#define s_142efefe0_32 s_140314900_33
#define s_142efefe0_33 s_140314900_34
#define s_142eff090_32 s_141622800_33
#define s_142eff260_1 s_141622800_33
#define s_142eff260_32 s_141622800_33
#define s_142eff2e0_0 s_14175ce30_0
#define s_142eff5f0_3 s_14175d7d0_35
#define s_142eff3d0_0 s_14175d7d0_37
#define s_142eff3d0_32 s_140001830_35
#define s_142eff3d0_33 s_140001830_35
#define s_142eff720_32 s_140117a50_0

struct s_142eff2b0_0 {
    uint8_t _pad_0x0[984];
    uint32_t f0x3d8_32;
    uint32_t f0x3dc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142eff2b0_0) == 992, "");
struct s_142eff3d0_1 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[4];
            uint32_t f0x4_32;
            uint64_t f0x8_64;
            uint8_t _pad_0x10[4];
            uint32_t f0x14_32;
            uint64_t f0x18_64;
            uint32_t f0x20_32;
            uint8_t _pad_0x24[4];
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[32];
            uint64_t f0x20_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_142eff3d0_1) == 40, "");
#define s_142eff090_0 class_1463a1f60

struct s_140314900_1;
#define s_142eff090_0 class_1463a1f60
struct class_1463a1f60;
struct s_140314900_32;
struct s_140314900_1;
struct s_140314900_32;
struct s_141622800_33;
struct s_140314900_1;
struct s_142eff2b0_0;
struct s_14175ce30_0;
struct s_140314900_1;
struct s_14175d7d0_37;
struct s_142eff3d0_1;
struct s_14175d7d0_35;
struct s_140314900_1;
struct s_140314900_1;

void sub_142efefe0(uint32_t a1, void *a2, struct s_142efefe0_2 *a3);
void sub_142eff090(struct s_142eff090_0 *a1, void *a2, struct s_142eff090_2 *a3, uint8_t a4);
void sub_142eff210(struct s_142eff210_0 *a1, uint32_t a2);
int8_t sub_142eff260(struct s_142eff260_0 *a1, struct s_142eff260_1 *a2, struct s_142eff260_2 *a3);
void sub_142eff2b0(struct s_142eff2b0_0 *a1);
void *sub_142eff2e0(struct s_142eff2e0_0 *a1, uint32_t a2);
void *sub_142eff3b0(struct s_142eff3b0_0 *a1, uint32_t a2);
void sub_142eff3d0(struct s_142eff3d0_0 *a1, struct s_142eff3d0_1 *a2);
uint64_t sub_142eff5f0(uint32_t a1, void *a2, uint32_t a3, struct s_142eff5f0_3 *a4);
int32_t sub_142eff6a0(uint32_t a1, void *a2, uint32_t a3);
int32_t sub_142eff720(uint32_t a1, void *a2, uint32_t a3);
void sub_142eff7f0(uint32_t a1, uint32_t a2);
void sub_142eff8a0(struct s_142eff8a0_0 *a1, uint32_t a2);
void sub_142eff9e0(struct s_142eff9e0_0 *a1, uint32_t a2);

#ifdef __cplusplus
}
#endif

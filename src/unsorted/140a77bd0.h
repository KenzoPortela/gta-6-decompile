#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140a77dd0_0 s_1400016d0_33
#define s_140a77e10_0 s_1400016d0_33
#define s_140a77bd0_1 s_140447ab0_1
#define s_140a77e30_0 s_140447ab0_1
#define s_140a77bd0_33 s_140a77bd0_32
#define s_140a77d80_32 s_14000b5b0_33

struct s_140a77bd0_0 {
    uint8_t _pad_0x0[48];
    uint32_t f0x30_32;
    uint8_t _pad_0x34[108];
    uint8_t f0xa0_8;
    uint8_t _pad_0xa1[74];
    uint8_t f0xeb_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a77bd0_0) == 236, "");
struct s_140a77bd0_32 {
    uint8_t _pad_0x0[876];
    uint8_t f0x36c_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a77bd0_32) == 877, "");

struct s_140a77bd0_0;
struct s_140447ab0_1;
struct s_1400016d0_33;
struct s_1400016d0_33;
struct s_140447ab0_1;

int32_t sub_140a77bd0(struct s_140a77bd0_0 *a1, struct s_140a77bd0_1 *a2);
int32_t sub_140a77d80(uint32_t a1);
int8_t sub_140a77dd0(struct s_140a77dd0_0 *a1);
int32_t sub_140a77e00(uint8_t a1, uint32_t a2);
int8_t sub_140a77e10(struct s_140a77e10_0 *a1);
int32_t sub_140a77e30(struct s_140a77e30_0 *a1);
int8_t sub_140a77e60(void *a1);
int8_t sub_140a77ee0(void *a1, void *a2, void *a3);

#ifdef __cplusplus
}
#endif

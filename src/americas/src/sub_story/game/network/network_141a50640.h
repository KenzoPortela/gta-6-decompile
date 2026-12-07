#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141a50640_33 s_1415a3df0_34
#define s_141a50640_32 s_140001550_32
#define s_141a50640_34 s_140003a10_33
#define s_141a50640_36 s_14001de10_33
#define s_141a50640_37 s_14039dc10_71
#define s_141a50640_38 s_14039dc10_72

struct s_141a50640_1 {
    uint8_t _pad_0x0[15184];
    uint64_t f0x3b50_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141a50640_1) == 15192, "");
struct s_141a50640_35 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[15144];
    uint64_t f0x3b30_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141a50640_35) == 15160, "");
#define s_141a50640_0 class_1466988f0

struct class_1466988f0;
struct s_141a50640_1;

int8_t sub_141a50640(struct class_1466988f0 *a1, struct s_141a50640_1 *a2, uint32_t a3, void *a4);
int32_t sub_141a50890(uint16_t a1, uint32_t a2, uint8_t a3, uint32_t a4);

#ifdef __cplusplus
}
#endif

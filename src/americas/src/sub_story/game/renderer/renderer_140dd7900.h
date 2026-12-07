#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/renderer/renderer_1400fb700.h"
#define s_140dd7900_33 s_14001b020_1
#define s_140dd7900_34 s_14002dec0_36
#define s_140dd7b30_0 s_14004cb50_0
#define s_140dd7be0_33 s_14004cba0_33
#define s_140dd7be0_34 s_14001b020_1
#define s_140dd7c30_32 s_14016e410_2
#define s_140dd7c90_32 s_140001550_32
#define s_140dd7c90_33 s_140003a10_33
#define s_140dd7c90_34 s_140003fc0_33
#define s_140dd7c90_35 s_140003a10_33

#define FD_FIELDS_class_146543760 \
    uint8_t _pad_0x8[440]; \
    uint32_t f0x1c0_32; \
    uint32_t f0x1c4_32; \
    uint16_t f0x1c8_16; \
    uint8_t _pad_0x1ca[30]; \
    uint64_t f0x1e8_64;  \
    uint64_t f0x1f0_64;  \
    uint8_t _pad_0x1f8[8]; \
    uint64_t f0x200_64;  \
    uint8_t _pad_0x208[48]; \
    uint64_t f0x238_64;  \
    uint8_t _pad_0x240[24]; \
    uint64_t f0x258_64;  \
    uint8_t _pad_0x260[40]; \
    uint64_t f0x288_64; \
    uint64_t f0x290_64;  \
    uint32_t f0x298_32; \
    uint8_t _pad_0x29c[20]; \
    uint64_t f0x2b0_64; \
    uint8_t f0x2b8_8;
struct class_146543760 {
    union {
        struct __attribute__((packed)) { union { struct class_146543760_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146543760 };
        struct __attribute__((packed)) { uint8_t _at_class_14650f240_base[1]; struct class_14650f240 class_14650f240_base; };
    };
#ifdef __cplusplus
struct class_146543760 * ctor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146543760) == 697, "");
struct s_140dd7be0_0 {
    uint8_t _pad_0x0[4];
    uint32_t f0x4_32;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140dd7be0_0) == 16, "");
struct s_140dd7be0_32 {
    uint8_t _pad_0x0[1472];
    uint64_t f0x5c0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140dd7be0_32) == 1480, "");
#define s_140dd7b30_2 class_14650f240
#define s_140dd7900_32 class_146628a10

struct class_14650f240;
struct class_146543760;
struct s_14004cb50_0;
#define s_140dd7b30_2 class_14650f240
struct class_14650f240;
struct s_140dd7be0_0;

extern const uint8_t g_146543760[];
extern uint8_t g_1492e1b60[];

uint64_t sub_140dd7900(void *a1, uint64_t a2, uint32_t a3, struct class_146543760 *a4);
uint64_t sub_140dd7b30(struct s_140dd7b30_0 *a1, uint64_t a2, struct s_140dd7b30_2 *a3);
void sub_140dd7be0(struct s_140dd7be0_0 *a1, uint64_t a2);

#ifdef __cplusplus
}
#endif

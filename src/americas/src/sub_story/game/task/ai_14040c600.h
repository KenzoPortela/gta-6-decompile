#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/task/ai_1401d5fa0.h"

#define FD_SLOTS_class_14641c740 FD_SLOTS_class_14641c470
struct class_14641c740_vtbl { FD_SLOTS_class_14641c740 } __attribute__((packed));
_Static_assert(sizeof(struct class_14641c740_vtbl) == 72, "");
#define FD_FIELDS_class_14641c740 FD_FIELDS_class_14641c470 \
    uint8_t _pad_0x2c[52]; \
    uint32_t f0x60_32; \
    uint32_t f0x64_32; \
    uint32_t f0x68_32; \
    uint8_t f0x6c_8; \
    uint8_t _pad_0x6d[19]; \
    uint32_t f0x80_32; \
    uint8_t _pad_0x84[20]; \
    uint32_t f0x98_32; \
    uint32_t f0x9c_32; \
    uint32_t f0xa0_32; \
    uint8_t f0xa4_8; \
    uint8_t _pad_0xa5[19]; \
    uint32_t f0xb8_32; \
    uint8_t _pad_0xbc[20]; \
    uint32_t f0xd0_32;
struct class_14641c740 { union { struct class_14641c740_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14641c740 
#ifdef __cplusplus
struct class_14641c740 * ctor(void *a2, struct s_140003340_34 *a3, uint32_t a4); struct class_14641c740 * ctor_2(); struct class_14641c740 * ctor_3(struct s_1405c3f20_1 *a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14641c740) == 212, "");
struct s_14040c600_0 {
    uint8_t _pad_0x0[184];
    uint32_t f0xb8_32;
    uint8_t _pad_0xbc[20];
    uint32_t f0xd0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14040c600_0) == 212, "");

struct class_14641c740;

int8_t sub_14040c600(struct class_14641c740 *a1, uint32_t a2);

#ifdef __cplusplus
}
#endif

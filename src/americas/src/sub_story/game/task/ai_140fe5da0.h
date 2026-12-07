#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/task/ai_140153c00.h"
#define s_140fe5da0_33 s_14001b020_1
#define s_140fe5da0_34 s_1400095e0_35

#define FD_FIELDS_class_146528710 \
    uint8_t _pad_0x8[16]; \
    uint64_t f0x18_64; \
    uint8_t f0x20_8; \
    uint8_t _pad_0x21[1]; \
    uint16_t f0x22_16; \
    uint8_t f0x24_8; \
    uint8_t _pad_0x25[3]; \
    uint8_t f0x28_8; \
    uint8_t _pad_0x29[3]; \
    uint8_t f0x2c_8;
struct class_146528710 {
    union {
        struct __attribute__((packed)) { union { struct class_146528710_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146528710 };
        struct __attribute__((packed)) { uint8_t _at_class_14650f550_base[1]; struct class_14650f550 class_14650f550_base; };
    };
#ifdef __cplusplus
struct class_146528710 * ctor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146528710) == 45, "");
#define s_140fe5da0_32 class_146628a10

struct class_146528710;

extern const uint8_t g_146528710[];

uint64_t sub_140fe5da0(void *a1, uint64_t a2, uint32_t a3, struct class_146528710 *a4);

#ifdef __cplusplus
}
#endif

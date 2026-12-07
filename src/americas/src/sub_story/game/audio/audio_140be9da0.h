#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/audio/audio_14129bb30.h"
#define s_140be9dd0_32 s_140001550_32
#define s_140be9dd0_33 s_140003a10_33
#define s_140be9dd0_34 s_140003fc0_33

#define FD_FIELDS_class_1461f66f0 \
    uint8_t _pad_0x8[8]; \
    uint64_t f0x10_64; \
    uint32_t f0x18_32; \
    uint8_t _pad_0x1c[4]; \
    uint64_t f0x20_64;  \
    uint16_t f0x28_16; \
    uint8_t _pad_0x2a[2]; \
    uint32_t f0x2c_32; \
    uint16_t f0x30_16; \
    uint8_t _pad_0x32[6]; \
    uint64_t f0x38_64;
struct class_1461f66f0 {
    union {
        struct __attribute__((packed)) { union { struct class_1461f66f0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1461f66f0 };
        struct __attribute__((packed)) { uint8_t _at_class_1461f67e0_base[1]; struct class_1461f67e0 class_1461f67e0_base; };
    };
#ifdef __cplusplus
struct class_1461f66f0 * ctor(); void dtor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1461f66f0) == 73, "");

struct class_1461f6830;

extern const uint8_t g_1461f6830[];

struct class_1461f6830 *sub_140be9da0(void);

#ifdef __cplusplus
}
#endif

#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/streaming/streaming_1410a7a00.h"

#define FD_FIELDS_class_146535400 \
    uint8_t _pad_0x8[112];
struct class_146535400 {
    union {
        struct __attribute__((packed)) { union { struct class_146535400_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146535400 };
        struct __attribute__((packed)) { uint8_t _at_class_146727710_base[1]; struct class_146727710 class_146727710_base; };
    };
#ifdef __cplusplus
struct class_146535400 * ctor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146535400) == 249, "");

struct class_146535400;

extern const uint8_t g_146535400[];


#ifdef __cplusplus
}
#endif

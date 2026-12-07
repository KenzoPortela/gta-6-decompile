#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/peds/peds_140486630.h"

#define FD_SLOTS_class_146704ed0 FD_SLOTS_class_1463cd890
struct class_146704ed0_vtbl { FD_SLOTS_class_146704ed0 } __attribute__((packed));
_Static_assert(sizeof(struct class_146704ed0_vtbl) == 392, "");
#define FD_FIELDS_class_146704ed0 FD_FIELDS_class_1463cd890 \
    union { \
        struct __attribute__((packed)) { \
            uint32_t f0x98_32; \
            uint8_t _pad_0x9c[4]; \
            uint32_t f0xa0_32; \
            uint8_t _pad_0xa4[4]; \
        }; \
        struct __attribute__((packed)) { \
            uint64_t f0x98_64; \
        }; \
    };
struct class_146704ed0 { union { struct class_146704ed0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146704ed0 
#ifdef __cplusplus
int32_t vf14(); int32_t vf15(); struct class_146704ed0 * ctor(uint64_t a2); uint64_t vf16(); uint64_t vf44(); void vf40(struct s_14023cbc0_0 *a2, uint32_t a3); void vf5(); void vf7();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146704ed0) == 168, "");

struct class_146704ed0;

extern const uint8_t g_146704ed0[];

uint64_t sub_144c6ae40(uint64_t a1);
struct class_146704ed0 *sub_144c6ae70(uint64_t a1, void *a2);

#ifdef __cplusplus
}
#endif

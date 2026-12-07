#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/peds/peds_140486630.h"

#define FD_SLOTS_class_14670a060 FD_SLOTS_class_1463cd890
struct class_14670a060_vtbl { FD_SLOTS_class_14670a060 } __attribute__((packed));
_Static_assert(sizeof(struct class_14670a060_vtbl) == 392, "");
#define FD_FIELDS_class_14670a060 FD_FIELDS_class_1463cd890 \
    union { \
        struct __attribute__((packed)) { \
            uint8_t f0x98_8; \
            uint8_t _pad_0x99[7]; \
        }; \
        struct __attribute__((packed)) { \
            uint32_t f0x98_32; \
        }; \
    };
struct class_14670a060 { union { struct class_14670a060_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14670a060 
#ifdef __cplusplus
struct class_14670a060 * ctor(uint64_t a2); void vf40(uint64_t a2, uint32_t a3); void vf42(uint64_t a2, uint32_t a3); void vf5();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14670a060) == 160, "");

struct class_14670a060;

extern const uint8_t g_14670a060[];

uint64_t sub_144c37bd0(uint64_t a1);
struct class_14670a060 *sub_144c37c00(uint64_t a1, void *a2);

#ifdef __cplusplus
}
#endif

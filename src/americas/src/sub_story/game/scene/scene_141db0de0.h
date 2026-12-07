#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/streaming/streaming_1410a7a00.h"

#define FD_SLOTS_class_146667ac0 FD_SLOTS_class_146727710
struct class_146667ac0_vtbl { FD_SLOTS_class_146667ac0 } __attribute__((packed));
_Static_assert(sizeof(struct class_146667ac0_vtbl) == 24, "");
#define FD_FIELDS_class_146667ac0 FD_FIELDS_class_146727710 \
    union { \
        struct __attribute__((packed)) { \
            uint8_t _pad_0xf8[600]; \
            uint64_t f0x350_64; \
            uint32_t f0x358_32; \
            uint8_t _pad_0x35c[4]; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0xf8[610]; \
            uint16_t f0x35a_16; \
        }; \
    };
struct class_146667ac0 { union { struct class_146667ac0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146667ac0 
#ifdef __cplusplus
struct class_146667ac0 * ctor(); struct class_146667ac0 * deleting_dtor(uint32_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146667ac0) == 864, "");

struct class_146667ac0;

extern const uint8_t g_146667ac0[];


#ifdef __cplusplus
}
#endif

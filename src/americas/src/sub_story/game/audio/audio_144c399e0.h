#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/peds/peds_140486630.h"

#define FD_SLOTS_class_146709ed0 FD_SLOTS_class_1463cd890
struct class_146709ed0_vtbl { FD_SLOTS_class_146709ed0 } __attribute__((packed));
_Static_assert(sizeof(struct class_146709ed0_vtbl) == 392, "");
#define FD_FIELDS_class_146709ed0 FD_FIELDS_class_1463cd890 \
    union { \
        struct __attribute__((packed)) { \
            uint32_t f0x98_32; \
            uint32_t f0x9c_32; \
            uint8_t f0xa0_8; \
            uint8_t _pad_0xa1[7]; \
        }; \
        struct __attribute__((packed)) { \
            uint64_t f0x98_64; \
        }; \
    };
struct class_146709ed0 { union { struct class_146709ed0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146709ed0 
#ifdef __cplusplus
struct class_146709ed0 * ctor(uint64_t a2); uint64_t vf44(); void vf40(uint64_t a2, uint32_t a3); void vf42(void *a2, uint32_t a3); void vf5();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146709ed0) == 168, "");

struct class_146709ed0;

extern const uint8_t g_146709ed0[];

uint64_t sub_144c399e0(uint64_t a1);
struct class_146709ed0 *sub_144c39a10(uint64_t a1, void *a2);

#ifdef __cplusplus
}
#endif

#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/peds/peds_140486630.h"

#define FD_SLOTS_class_146702ad0 FD_SLOTS_class_1463cd890
struct class_146702ad0_vtbl { FD_SLOTS_class_146702ad0 } __attribute__((packed));
_Static_assert(sizeof(struct class_146702ad0_vtbl) == 392, "");
#define FD_FIELDS_class_146702ad0 FD_FIELDS_class_1463cd890 \
    union { \
        struct __attribute__((packed)) { \
            uint32_t f0x98_32; \
            uint32_t f0x9c_32; \
            uint64_t f0xa0_64;  \
            uint8_t _pad_0xa8[16]; \
            uint32_t f0xb8_32; \
            uint32_t f0xbc_32; \
            uint64_t f0xc0_64;  \
            uint8_t _pad_0xc8[16]; \
        }; \
        struct __attribute__((packed)) { \
            uint64_t f0x98_64; \
            uint8_t _pad1_0xa0[24]; \
            uint64_t f0xb8_64; \
        }; \
    };
struct class_146702ad0 { union { struct class_146702ad0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146702ad0 
#ifdef __cplusplus
int32_t vf14(); int32_t vf16(); struct class_146702ad0 * ctor(uint64_t a2); struct class_146702ad0 * deleting_dtor(uint32_t a2); uint64_t vf15(); void sub_144c7c830(); void vf40(uint64_t a2, uint32_t a3); void vf5();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146702ad0) == 216, "");

struct class_146702ad0;

extern const uint8_t g_146702ad0[];

uint64_t sub_144c7c250(uint64_t a1);
struct class_146702ad0 *sub_144c7c280(uint64_t a1, void *a2);

#ifdef __cplusplus
}
#endif

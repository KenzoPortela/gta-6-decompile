#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/peds/peds_140486630.h"

#define FD_SLOTS_class_146703640 FD_SLOTS_class_1463cd890
struct class_146703640_vtbl { FD_SLOTS_class_146703640 } __attribute__((packed));
_Static_assert(sizeof(struct class_146703640_vtbl) == 392, "");
#define FD_FIELDS_class_146703640 FD_FIELDS_class_1463cd890 \
    union { \
        struct __attribute__((packed)) { \
            uint64_t f0x98_64; \
            uint16_t f0xa0_16; \
            uint8_t _pad_0xa2[6]; \
            uint8_t f0xa8_8; \
            uint8_t f0xa9_8; \
            uint8_t _pad_0xaa[6]; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x98[16]; \
            uint16_t f0xa8_16; \
        }; \
    };
struct class_146703640 { union { struct class_146703640_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146703640 
#ifdef __cplusplus
int32_t vf14(); int32_t vf15(struct s_144c76b60_1 *a2); struct class_146703640 * ctor(uint64_t a2); struct class_146703640 * deleting_dtor(uint32_t a2); uint64_t vf44(); void sub_144c77370(); void vf16(); void vf3(); void vf41(); void vf5();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146703640) == 176, "");

struct class_146703640;

extern const uint8_t g_146703640[];

uint64_t sub_144c769b0(uint64_t a1);
struct class_146703640 *sub_144c769e0(uint64_t a1, void *a2);

#ifdef __cplusplus
}
#endif

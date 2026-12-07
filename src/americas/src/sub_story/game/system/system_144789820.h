#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/script/script_14154c6e0.h"

#define FD_SLOTS_class_146679dd0 FD_SLOTS_class_146675ce0
struct class_146679dd0_vtbl { FD_SLOTS_class_146679dd0 } __attribute__((packed));
_Static_assert(sizeof(struct class_146679dd0_vtbl) == 24, "");
#define FD_FIELDS_class_146679dd0 FD_FIELDS_class_146675ce0 \
    union { \
        struct __attribute__((packed)) { \
            uint8_t _pad_0xd[3]; \
            uint32_t f0x10_32; \
            uint32_t f0x14_32; \
            uint32_t f0x18_32; \
            uint8_t _pad_0x1c[4]; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0xd[3]; \
            uint64_t f0x10_64; \
        }; \
    };
struct class_146679dd0 { union { struct class_146679dd0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146679dd0 
#ifdef __cplusplus
void * vf1(void *a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146679dd0) == 32, "");

struct class_146679dd0;

extern const uint8_t g_146679dd0[];

void sub_144789820(uint64_t a1, struct class_146679dd0 *a2);

#ifdef __cplusplus
}
#endif

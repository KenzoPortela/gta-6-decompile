#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/physics/physics_14013e540.h"

#define FD_SLOTS_class_14633bb40 FD_SLOTS_class_14633b830
struct class_14633bb40_vtbl { FD_SLOTS_class_14633bb40 } __attribute__((packed));
_Static_assert(sizeof(struct class_14633bb40_vtbl) == 32, "");
#define FD_FIELDS_class_14633bb40 FD_FIELDS_class_14633b830 \
    union { \
        struct __attribute__((packed)) { \
            uint8_t _pad_0x13[5]; \
            uint64_t f0x18_64;  \
            uint16_t f0x20_16; \
            uint16_t f0x22_16; \
            uint8_t _pad_0x24[4]; \
            uint64_t f0x28_64;  \
            uint16_t f0x30_16; \
            uint16_t f0x32_16; \
            uint8_t _pad_0x34[180]; \
            uint64_t f0xe8_64; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x13[13]; \
            uint32_t f0x20_32; \
            uint8_t _pad1_0x24[12]; \
            uint32_t f0x30_32; \
        }; \
    };
struct class_14633bb40 { union { struct class_14633bb40_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14633bb40 
#ifdef __cplusplus
__regs_t vf3(uint8_t a2, uint8_t a3); struct class_14633bb40 * ctor(void *a2, struct class_14633dd20 *a3); struct class_14633bb40 * vf0(uint64_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14633bb40) == 240, "");
#define s_14006f490_0 class_14633bb40

struct class_14633bb40;

void sub_14006f490(struct class_14633bb40 *a1);

#ifdef __cplusplus
}
#endif

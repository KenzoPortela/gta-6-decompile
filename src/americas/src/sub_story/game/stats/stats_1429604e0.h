#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/network/network_141909c90.h"

#define FD_SLOTS_class_1463064a0 FD_SLOTS_class_1463057f0
struct class_1463064a0_vtbl { FD_SLOTS_class_1463064a0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1463064a0_vtbl) == 64, "");
#define FD_FIELDS_class_1463064a0 FD_FIELDS_class_1463057f0 \
    union { \
        struct __attribute__((packed)) { \
            uint64_t f0x28_64; \
            uint32_t f0x30_32; \
            uint8_t _pad_0x34[4]; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x28[10]; \
            uint16_t f0x32_16; \
        }; \
    };
struct class_1463064a0 { union { struct class_1463064a0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1463064a0 
#ifdef __cplusplus
struct class_1463064a0 * deleting_dtor(uint32_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1463064a0) == 56, "");

struct class_1463064a0;

extern const uint8_t g_1463064a0[];

void sub_1429604e0(uint64_t a1, struct class_1463064a0 *a2);

#ifdef __cplusplus
}
#endif

#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/network/network_1414dc4f0.h"

#define FD_SLOTS_class_1465ce8b8 FD_SLOTS_class_1465ce788
struct class_1465ce8b8_vtbl { FD_SLOTS_class_1465ce8b8 } __attribute__((packed));
_Static_assert(sizeof(struct class_1465ce8b8_vtbl) == 16, "");
#define FD_FIELDS_class_1465ce8b8 FD_FIELDS_class_1465ce788 \
    union { \
        struct __attribute__((packed)) { \
            uint32_t f0x18_32; \
            uint32_t f0x1c_32; \
            uint64_t f0x20_64; \
            uint8_t _pad_0x28[32]; \
            uint32_t f0x48_32; \
            uint32_t f0x4c_32; \
            uint64_t f0x50_64;  \
            uint8_t _pad_0x58[8]; \
            uint32_t f0x60_32; \
            uint32_t f0x64_32; \
            uint64_t f0x68_64;  \
            uint8_t _pad_0x70[40]; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x18[13]; \
            uint64_t f0x25_64; \
        }; \
    };
struct class_1465ce8b8 { union { struct class_1465ce8b8_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1465ce8b8 
#ifdef __cplusplus
struct class_1465ce8b8 * ctor(); struct class_1465ce8b8 * deleting_dtor(uint32_t a2); uint64_t ctor_2();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1465ce8b8) == 152, "");

struct class_1465ce8b8;

void sub_141712f70(uint64_t a1, struct class_1465ce8b8 *a2);

#ifdef __cplusplus
}
#endif

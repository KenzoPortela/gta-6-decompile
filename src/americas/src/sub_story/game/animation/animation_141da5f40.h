#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/streaming/streaming_1410a7a00.h"

#define FD_SLOTS_class_1463992f0 FD_SLOTS_class_146727710
struct class_1463992f0_vtbl { FD_SLOTS_class_1463992f0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1463992f0_vtbl) == 24, "");
#define FD_FIELDS_class_1463992f0 FD_FIELDS_class_146727710 \
    union { \
        struct __attribute__((packed)) { \
            uint8_t _pad_0xf8[120]; \
            uint64_t f0x170_64; \
            uint32_t f0x178_32; \
            uint8_t _pad_0x17c[4]; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0xf8[130]; \
            uint16_t f0x17a_16; \
        }; \
    };
struct class_1463992f0 { union { struct class_1463992f0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1463992f0 
#ifdef __cplusplus
struct class_1463992f0 * ctor(); struct class_1463992f0 * deleting_dtor(uint32_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1463992f0) == 384, "");

struct class_1463992f0;

extern const uint8_t g_1463992f0[];


#ifdef __cplusplus
}
#endif

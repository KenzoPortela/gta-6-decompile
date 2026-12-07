#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/renderer/renderer_144946690.h"

#define FD_SLOTS_class_1466a23b0 FD_SLOTS_class_1466a22f0
struct class_1466a23b0_vtbl { FD_SLOTS_class_1466a23b0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1466a23b0_vtbl) == 24, "");
#define FD_FIELDS_class_1466a23b0 FD_FIELDS_class_1466a22f0 \
    union { \
        struct __attribute__((packed)) { \
            uint32_t f0x8_32; \
            uint8_t _pad_0xc[36]; \
            uint64_t f0x30_64; \
            uint32_t f0x38_32; \
            uint8_t _pad_0x3c[4]; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x8[50]; \
            uint16_t f0x3a_16; \
        }; \
    };
struct class_1466a23b0 { union { struct class_1466a23b0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1466a23b0 
#ifdef __cplusplus
struct class_1466a23b0 * ctor(); struct class_1466a23b0 * deleting_dtor(uint32_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1466a23b0) == 64, "");

struct class_1466a23b0;

extern const uint8_t g_1466a23b0[];

struct class_1466a23b0 *sub_1449463c0(void);
void sub_1449463f0(uint64_t a1, struct class_1466a23b0 *a2);

#ifdef __cplusplus
}
#endif

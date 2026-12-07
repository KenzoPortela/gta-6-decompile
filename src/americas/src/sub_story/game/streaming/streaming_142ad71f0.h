#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/system/system_141b7fee0.h"

#define FD_SLOTS_class_146325680 FD_SLOTS_class_146325600
struct class_146325680_vtbl { FD_SLOTS_class_146325680 } __attribute__((packed));
_Static_assert(sizeof(struct class_146325680_vtbl) == 24, "");
#define FD_FIELDS_class_146325680 FD_FIELDS_class_146325600 \
    union { \
        struct __attribute__((packed)) { \
            uint8_t _pad_0x9[7]; \
            uint8_t f0x10_8; \
            uint8_t _pad_0x11[3]; \
            uint8_t f0x14_8; \
            uint8_t _pad_0x15[3]; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x9[11]; \
            uint32_t f0x14_32; \
        }; \
    };
struct class_146325680 { union { struct class_146325680_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146325680 
#ifdef __cplusplus
struct class_146325680 * ctor(); uint64_t vf1(void *a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146325680) == 24, "");

struct class_146325680;

struct class_146325680 *sub_142ad71f0(void);

#ifdef __cplusplus
}
#endif

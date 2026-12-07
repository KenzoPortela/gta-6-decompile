#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/audio/audio_14107c180.h"

#define FD_SLOTS_class_1463b46b0 FD_SLOTS_class_1463b45c0
struct class_1463b46b0_vtbl { FD_SLOTS_class_1463b46b0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1463b46b0_vtbl) == 80, "");
#define FD_FIELDS_class_1463b46b0 FD_FIELDS_class_1463b45c0 \
    union { \
        struct __attribute__((packed)) { \
            uint8_t _pad_0x330[56]; \
            uint64_t f0x368_64; \
            uint8_t _pad_0x370[16]; \
            uint64_t f0x380_64; \
            uint32_t f0x388_32; \
            uint8_t _pad_0x38c[4]; \
            uint64_t f0x390_64; \
            uint32_t f0x398_32; \
            uint8_t _pad_0x39c[20]; \
            uint64_t f0x3b0_64; \
            uint64_t f0x3b8_64; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x330[90]; \
            uint16_t f0x38a_16; \
            uint8_t _pad1_0x38c[14]; \
            uint16_t f0x39a_16; \
        }; \
    };
struct class_1463b46b0 { union { struct class_1463b46b0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1463b46b0 
#ifdef __cplusplus
struct class_1463b46b0 * ctor(); struct class_1463b46b0 * deleting_dtor(uint32_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1463b46b0) == 960, "");

struct class_1463b46b0;

extern const uint8_t g_1463b46b0[];

struct class_1463b46b0 *sub_1414dc440(void);

#ifdef __cplusplus
}
#endif

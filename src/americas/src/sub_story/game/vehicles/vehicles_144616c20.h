#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/system/system_14066ecb0.h"

#define FD_SLOTS_class_146641950 FD_SLOTS_class_146641560
struct class_146641950_vtbl { FD_SLOTS_class_146641950 } __attribute__((packed));
_Static_assert(sizeof(struct class_146641950_vtbl) == 24, "");
#define FD_FIELDS_class_146641950 FD_FIELDS_class_146641560 \
    union { \
        struct __attribute__((packed)) { \
            uint32_t f0x48_32; \
            uint8_t _pad_0x4c[4]; \
            uint64_t f0x50_64;  \
            uint8_t _pad_0x58[8]; \
            uint64_t f0x60_64; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x48[28]; \
            uint32_t f0x64_32; \
        }; \
    };
struct class_146641950 { union { struct class_146641950_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146641950 
#ifdef __cplusplus
struct class_146641950 * ctor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146641950) == 104, "");

struct class_146641950;
struct class_146648d10;

extern const uint8_t g_146641950[];
extern const uint8_t g_146648d10[];

struct class_146648d10 *sub_144616c20(void);
void sub_144616c60(uint64_t a1, struct class_146648d10 *a2);

#ifdef __cplusplus
}
#endif

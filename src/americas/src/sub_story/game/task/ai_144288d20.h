#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/network/network_1407d8de0.h"

#define FD_SLOTS_class_1465c3850 FD_SLOTS_class_1465c3750
struct class_1465c3850_vtbl { FD_SLOTS_class_1465c3850 } __attribute__((packed));
_Static_assert(sizeof(struct class_1465c3850_vtbl) == 16, "");
#define FD_FIELDS_class_1465c3850 FD_FIELDS_class_1465c3750 \
    union { \
        struct __attribute__((packed)) { \
            uint8_t _pad_0x80[16]; \
            uint8_t f0x90_8; \
            uint8_t _pad_0x91[3]; \
            uint32_t f0x94_32; \
            uint32_t f0x98_32; \
            uint32_t f0x9c_32; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x80[20]; \
            uint64_t f0x94_64; \
        }; \
    };
struct class_1465c3850 { union { struct class_1465c3850_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1465c3850 } __attribute__((packed));
_Static_assert(sizeof(struct class_1465c3850) == 160, "");

struct class_1465c3850;

struct class_1465c3850 *sub_144288d20(void);

#ifdef __cplusplus
}
#endif

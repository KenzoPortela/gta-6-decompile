#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/network/network_1407d8de0.h"

#define FD_SLOTS_class_1465c3800 FD_SLOTS_class_1465c3750
struct class_1465c3800_vtbl { FD_SLOTS_class_1465c3800 } __attribute__((packed));
_Static_assert(sizeof(struct class_1465c3800_vtbl) == 16, "");
#define FD_FIELDS_class_1465c3800 FD_FIELDS_class_1465c3750 \
    union { \
        struct __attribute__((packed)) { \
            uint64_t f0x80_64; \
            uint8_t _pad_0x88[8]; \
            uint32_t f0x90_32; \
            uint8_t _pad_0x94[12]; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x80[5]; \
            uint64_t f0x85_64; \
        }; \
    };
struct class_1465c3800 { union { struct class_1465c3800_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1465c3800 } __attribute__((packed));
_Static_assert(sizeof(struct class_1465c3800) == 160, "");

struct class_1465c3800;

struct class_1465c3800 *sub_144289110(void);

#ifdef __cplusplus
}
#endif

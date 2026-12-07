#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/network/network_1407d8de0.h"

#define FD_SLOTS_class_1465c3840 FD_SLOTS_class_1465c3750
struct class_1465c3840_vtbl { FD_SLOTS_class_1465c3840 } __attribute__((packed));
_Static_assert(sizeof(struct class_1465c3840_vtbl) == 16, "");
#define FD_FIELDS_class_1465c3840 FD_FIELDS_class_1465c3750 \
    union { \
        struct __attribute__((packed)) { \
            uint32_t f0x80_32; \
            uint8_t f0x84_8; \
            uint8_t _pad_0x85[3]; \
            uint32_t f0x88_32; \
            uint32_t f0x8c_32; \
            uint32_t f0x90_32; \
            uint8_t _pad_0x94[12]; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x80[8]; \
            uint64_t f0x88_64; \
        }; \
    };
struct class_1465c3840 { union { struct class_1465c3840_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1465c3840 } __attribute__((packed));
_Static_assert(sizeof(struct class_1465c3840) == 160, "");

struct class_1465c3840;

struct class_1465c3840 *sub_144288df0(void);

#ifdef __cplusplus
}
#endif

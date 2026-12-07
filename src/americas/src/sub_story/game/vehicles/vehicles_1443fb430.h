#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1405d1520.h"

#define FD_SLOTS_class_1465fd1b0 FD_SLOTS_class_1465fd150
struct class_1465fd1b0_vtbl { FD_SLOTS_class_1465fd1b0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1465fd1b0_vtbl) == 96, "");
#define FD_FIELDS_class_1465fd1b0 FD_FIELDS_class_1465fd150 \
    union { \
        struct __attribute__((packed)) { \
            uint8_t _pad_0x25[3]; \
            uint32_t f0x28_32; \
            uint8_t f0x2c_8; \
            uint8_t f0x2d_8; \
            uint8_t f0x2e_8; \
            uint8_t _pad_0x2f[1]; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x25[7]; \
            uint16_t f0x2c_16; \
        }; \
    };
struct class_1465fd1b0 { union { struct class_1465fd1b0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1465fd1b0 
#ifdef __cplusplus
int32_t vf11(uint64_t a2, uint64_t a3); struct class_1465fd1b0 * ctor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1465fd1b0) == 48, "");

struct class_1465fd1b0;

extern const uint8_t g_1465fd1b0[];

struct class_1465fd1b0 *sub_1443fb430(void);
void sub_1443fb460(uint64_t a1, struct class_1465fd1b0 *a2);

#ifdef __cplusplus
}
#endif

#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/network/network_1407d8de0.h"

#define FD_SLOTS_class_1465c3880 FD_SLOTS_class_1465c3750
struct class_1465c3880_vtbl { FD_SLOTS_class_1465c3880 } __attribute__((packed));
_Static_assert(sizeof(struct class_1465c3880_vtbl) == 16, "");
#define FD_FIELDS_class_1465c3880 FD_FIELDS_class_1465c3750 \
    union { \
        struct __attribute__((packed)) { \
            uint64_t f0x80_64; \
            uint8_t _pad_0x88[8]; \
            uint64_t f0x90_64; \
            uint32_t f0x98_32; \
            uint8_t _pad_0x9c[4]; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x80[5]; \
            uint64_t f0x85_64; \
        }; \
    };
struct class_1465c3880 { union { struct class_1465c3880_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1465c3880 
#ifdef __cplusplus
struct class_1465c3880 * ctor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1465c3880) == 160, "");

struct class_1465c3880;

struct class_1465c3880 *sub_144288b10(void);
void sub_144288b40(uint64_t a1, struct class_1465c3880 *a2);

#ifdef __cplusplus
}
#endif

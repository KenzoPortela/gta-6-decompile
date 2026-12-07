#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/audio/audio_1442ac870.h"

#define FD_SLOTS_class_1465d1310 FD_SLOTS_class_1465d10c0
struct class_1465d1310_vtbl { FD_SLOTS_class_1465d1310 } __attribute__((packed));
_Static_assert(sizeof(struct class_1465d1310_vtbl) == 56, "");
#define FD_FIELDS_class_1465d1310 FD_FIELDS_class_1465d10c0 \
    union { \
        struct __attribute__((packed)) { \
            uint8_t _pad_0x14[4]; \
            uint32_t f0x18_32; \
            uint32_t f0x1c_32; \
            uint32_t f0x20_32; \
            uint8_t _pad_0x24[4]; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x14[4]; \
            uint64_t f0x18_64; \
        }; \
    };
struct class_1465d1310 { union { struct class_1465d1310_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1465d1310 
#ifdef __cplusplus
struct class_1465d1310 * ctor(); uint64_t vf1(struct s_14004dc20_0 *a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1465d1310) == 40, "");

struct class_1465d1310;

struct class_1465d1310 *sub_1442ad120(void);

#ifdef __cplusplus
}
#endif

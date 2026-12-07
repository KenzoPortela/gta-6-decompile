#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/streaming/streaming_140466640.h"
#define s_141fc3530_1 s_141985040_1
#define s_141fc3530_32 s_14000bb80_33
#define s_141fc3530_33 s_1400720b0_37

#define FD_SLOTS_class_146325770 FD_SLOTS_class_146325730
struct class_146325770_vtbl { FD_SLOTS_class_146325770 } __attribute__((packed));
_Static_assert(sizeof(struct class_146325770_vtbl) == 56, "");
#define FD_FIELDS_class_146325770 FD_FIELDS_class_146325730 \
    union { \
        struct __attribute__((packed)) { \
            uint32_t f0x28_32; \
            uint8_t f0x2c_8; \
            uint8_t f0x2d_8; \
            uint8_t _pad_0x2e[2]; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x28[4]; \
            uint16_t f0x2c_16; \
        }; \
    };
struct class_146325770 { union { struct class_146325770_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146325770 
#ifdef __cplusplus
struct class_146325770 * ctor(); uint64_t vf1(struct s_141985040_1 *a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146325770) == 48, "");

struct class_146325770;
struct s_141985040_1;


#ifdef __cplusplus
}
#endif

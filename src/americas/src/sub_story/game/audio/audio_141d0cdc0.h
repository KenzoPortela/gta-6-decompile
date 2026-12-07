#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/network/network_14016d020.h"

#define FD_SLOTS_class_1465e8250 FD_SLOTS_class_1465e81f0
struct class_1465e8250_vtbl { FD_SLOTS_class_1465e8250 } __attribute__((packed));
_Static_assert(sizeof(struct class_1465e8250_vtbl) == 48, "");
#define FD_FIELDS_class_1465e8250 FD_FIELDS_class_1465e81f0 \
    union { \
        struct __attribute__((packed)) { \
            uint32_t f0x18_32; \
            uint32_t f0x1c_32; \
            uint32_t f0x20_32; \
        }; \
        struct __attribute__((packed)) { \
            uint64_t f0x18_64; \
        }; \
    };
struct class_1465e8250 { union { struct class_1465e8250_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1465e8250 
#ifdef __cplusplus
struct class_1465e8250 * ctor(); uint64_t vf4(struct s_1400525e0_35 *a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1465e8250) == 36, "");

struct class_1465e8310;

extern const uint8_t g_1465e8310[];


#ifdef __cplusplus
}
#endif

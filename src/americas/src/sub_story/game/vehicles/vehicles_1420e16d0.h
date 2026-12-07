#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1405d1520.h"
#define s_1420e16d0_32 s_140001440_32
#define s_1420e16d0_33 s_14003aff0_32
#define s_1420e16d0_34 s_1405b87a0_35
#define s_1420e16d0_35 s_1400095e0_32
#define s_1420e16d0_36 s_140002320_36

#define FD_SLOTS_class_1465fd270 FD_SLOTS_class_1465fd150
struct class_1465fd270_vtbl { FD_SLOTS_class_1465fd270 } __attribute__((packed));
_Static_assert(sizeof(struct class_1465fd270_vtbl) == 96, "");
#define FD_FIELDS_class_1465fd270 FD_FIELDS_class_1465fd150 \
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
            uint8_t _pad1_0x25[6]; \
            uint32_t f0x2b_32; \
        }; \
    };
struct class_1465fd270 { union { struct class_1465fd270_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1465fd270 
#ifdef __cplusplus
struct class_1465fd270 * ctor(); uint64_t vf11(struct s_14004dc20_0 *a2, void *a3);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1465fd270) == 48, "");

struct class_1465fd270;
struct s_14004dc20_0;


#ifdef __cplusplus
}
#endif

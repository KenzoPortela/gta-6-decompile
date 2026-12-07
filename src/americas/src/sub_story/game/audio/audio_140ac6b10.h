#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/peds/peds_14161fc10.h"
#define s_140ac6b20_33 s_140051d40_34
#define s_140ac6b20_35 s_1405608c0_32

#define FD_SLOTS_class_1465c8510 FD_SLOTS_class_1465c8c20
struct class_1465c8510_vtbl { FD_SLOTS_class_1465c8510 } __attribute__((packed));
_Static_assert(sizeof(struct class_1465c8510_vtbl) == 104, "");
#define FD_FIELDS_class_1465c8510 FD_FIELDS_class_1465c8c20 \
    union { \
        struct __attribute__((packed)) { \
            union { uint32_t f0x30_32; float f0x30_f32; }; \
            union { uint32_t f0x34_32; float f0x34_f32; }; \
        }; \
        struct __attribute__((packed)) { \
            uint64_t f0x30_64; \
        }; \
    };
struct class_1465c8510 { union { struct class_1465c8510_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1465c8510 
#ifdef __cplusplus
struct class_1465c8510 * ctor(struct class_1465c98d0 *a2, void *a3); uint64_t vf4();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1465c8510) == 56, "");
struct s_140ac6b20_32 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ac6b20_32) == 24, "");
struct s_140ac6b20_34 {
    uint8_t _pad_0x0[72];
    uint32_t f0x48_32;
    uint8_t _pad_0x4c[80];
    uint32_t f0x9c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ac6b20_34) == 160, "");
#define s_140ac6b20_0 class_1465c8510

#define s_140ac6b20_0 class_1465c8510
struct class_1465c8510;

int32_t sub_140ac6b10(struct s_140ac6b20_0 *a1);
int32_t sub_140ac6b20(struct s_140ac6b20_0 *a1, uint8_t a2);

#ifdef __cplusplus
}
#endif

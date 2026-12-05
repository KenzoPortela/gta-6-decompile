#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1410a4160_1 s_1400fabc0_1
#define s_1410a4160_32 s_1400fabc0_32
#define s_1410a4160_33 s_140003340_34
#define s_1410a4160_34 s_1402da0c0_54
#define s_1410a4160_35 s_14051a380_32

#define FD_SLOTS_class_1465c6660 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4; \
    fn_t vf5; \
    fn_t vf6; \
    fn_t vf7; \
    fn_t vf8; \
    fn_t vf9; \
    fn_t vf10;
struct class_1465c6660_vtbl { FD_SLOTS_class_1465c6660 } __attribute__((packed));
_Static_assert(sizeof(struct class_1465c6660_vtbl) == 88, "");
#define FD_FIELDS_class_1465c6660 \
    union { \
        struct __attribute__((packed)) { \
            uint32_t f0x8_32; \
            uint8_t f0xc_8; \
            uint8_t _pad_0xd[3]; \
            uint32_t f0x10_32; \
            uint32_t f0x14_32; \
            uint32_t f0x18_32; \
            uint8_t _pad_0x1c[4]; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x8[8]; \
            uint64_t f0x10_64; \
        }; \
    };
struct class_1465c6660 { union { struct class_1465c6660_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1465c6660 
#ifdef __cplusplus
int32_t vf4(struct s_1400fabc0_1 *a2); struct class_1465c6660 * ctor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1465c6660) == 32, "");

struct class_1465c6660;
struct s_1400fabc0_1;


#ifdef __cplusplus
}
#endif

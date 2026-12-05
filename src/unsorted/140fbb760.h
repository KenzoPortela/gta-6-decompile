#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140fbb760_32 s_1404aefe0_0

#define FD_SLOTS_class_1465c6a20 \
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
struct class_1465c6a20_vtbl { FD_SLOTS_class_1465c6a20 } __attribute__((packed));
_Static_assert(sizeof(struct class_1465c6a20_vtbl) == 88, "");
#define FD_SLOTS_class_1465d4050 FD_SLOTS_class_1465c6a20
struct class_1465d4050_vtbl { FD_SLOTS_class_1465d4050 } __attribute__((packed));
_Static_assert(sizeof(struct class_1465d4050_vtbl) == 88, "");
#define FD_FIELDS_class_1465c6a20 \
    union { \
        struct __attribute__((packed)) { \
            uint32_t f0x8_32; \
            uint8_t f0xc_8; \
            uint8_t _pad_0xd[3]; \
            uint8_t f0x10_8; \
            uint8_t _pad_0x11[3]; \
            uint32_t f0x14_32; \
            uint32_t f0x18_32; \
            uint8_t _pad_0x1c[4]; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x8[12]; \
            uint64_t f0x14_64; \
        }; \
    };
struct class_1465c6a20 { union { struct class_1465c6a20_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1465c6a20 
#ifdef __cplusplus
int32_t vf4(struct s_14002dec0_36 *a2); int8_t sub_140fbc030(struct s_14002dec0_36 *a2, uint32_t a3); struct class_1465c6a20 * ctor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1465c6a20) == 32, "");
#define FD_FIELDS_class_1465d4050 FD_FIELDS_class_1465c6a20
struct class_1465d4050 { union { struct class_1465d4050_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1465d4050 
#ifdef __cplusplus
int32_t vf4(struct s_14004dc20_0 *a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1465d4050) == 32, "");

struct class_1465d4050;
struct s_14004dc20_0;


#ifdef __cplusplus
}
#endif

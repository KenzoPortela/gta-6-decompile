#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14129c7e0_1 s_140013a90_1

#define FD_SLOTS_class_1461fecd0 \
    fn_t vf0_deleting_dtor; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4; \
    fn_t vf5; \
    fn_t vf6; \
    fn_t vf7; \
    fn_t vf8;
struct class_1461fecd0_vtbl { FD_SLOTS_class_1461fecd0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1461fecd0_vtbl) == 72, "");
#define FD_SLOTS_class_1461d8520 FD_SLOTS_class_1461fecd0
struct class_1461d8520_vtbl { FD_SLOTS_class_1461d8520 } __attribute__((packed));
_Static_assert(sizeof(struct class_1461d8520_vtbl) == 72, "");
#define FD_SLOTS_class_1461d8610 FD_SLOTS_class_1461fecd0
struct class_1461d8610_vtbl { FD_SLOTS_class_1461d8610 } __attribute__((packed));
_Static_assert(sizeof(struct class_1461d8610_vtbl) == 72, "");
#define FD_SLOTS_class_1461d86b0 FD_SLOTS_class_1461fecd0
struct class_1461d86b0_vtbl { FD_SLOTS_class_1461d86b0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1461d86b0_vtbl) == 72, "");
#define FD_SLOTS_class_1461d8700 FD_SLOTS_class_1461fecd0
struct class_1461d8700_vtbl { FD_SLOTS_class_1461d8700 } __attribute__((packed));
_Static_assert(sizeof(struct class_1461d8700_vtbl) == 72, "");
#define FD_SLOTS_class_1461d87a0 FD_SLOTS_class_1461fecd0
struct class_1461d87a0_vtbl { FD_SLOTS_class_1461d87a0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1461d87a0_vtbl) == 72, "");
#define FD_FIELDS_class_1461fecd0 \
    uint64_t f0x8_64;  \
    uint8_t _pad_0x10[7]; \
    uint32_t f0x17_32;
struct class_1461fecd0 { union { struct class_1461fecd0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1461fecd0 
#ifdef __cplusplus
struct class_1461fecd0 * ctor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1461fecd0) == 27, "");
#define FD_FIELDS_class_1461d8520 FD_FIELDS_class_1461fecd0 \
    union { \
        struct __attribute__((packed)) { \
            uint8_t _pad_0x1b[21]; \
            uint32_t f0x30_32; \
            uint32_t f0x34_32; \
            uint32_t f0x38_32; \
            uint32_t f0x3c_32; \
            uint32_t f0x40_32; \
            uint8_t _pad_0x44[12]; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x1b[25]; \
            uint64_t f0x34_64; \
            uint64_t f0x3c_64; \
        }; \
    };
struct class_1461d8520 { union { struct class_1461d8520_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1461d8520 
#ifdef __cplusplus
double vf2(struct s_1400095e0_35 *a2); int32_t vf7(struct s_140001550_33 *a2); struct class_1461d8520 * ctor(); struct s_145caaf10_16 * vf4(struct s_145caaf10_1 *a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1461d8520) == 80, "");
#define FD_FIELDS_class_1461d8610 FD_FIELDS_class_1461fecd0 \
    union { \
        struct __attribute__((packed)) { \
            uint8_t _pad_0x1b[21]; \
            uint32_t f0x30_32; \
            uint32_t f0x34_32; \
            union { uint32_t f0x38_32; float f0x38_f32; }; \
            uint32_t f0x3c_32; \
            uint32_t f0x40_32; \
            uint8_t f0x44_8; \
            uint8_t _pad_0x45[11]; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x1b[21]; \
            uint64_t f0x30_64; \
            uint8_t _pad1_0x38[4]; \
            uint64_t f0x3c_64; \
        }; \
    };
struct class_1461d8610 { union { struct class_1461d8610_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1461d8610 
#ifdef __cplusplus
float vf2(struct s_14003aff0_32 *a2); int32_t vf6(struct s_140001550_33 *a2); int32_t vf7(); struct class_1461d8610 * ctor(); struct class_1461d8610 * deleting_dtor(uint32_t a2); struct s_142457710_16 * vf4(struct s_142457710_1 *a2); uint64_t vf8(); void dtor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1461d8610) == 80, "");
#define FD_FIELDS_class_1461d86b0 FD_FIELDS_class_1461fecd0 \
    union { \
        struct __attribute__((packed)) { \
            uint8_t _pad_0x1b[5]; \
            union { uint32_t f0x20_32; float f0x20_f32; }; \
            union { uint32_t f0x24_32; float f0x24_f32; }; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x1b[5]; \
            uint64_t f0x20_64; \
        }; \
    };
struct class_1461d86b0 { union { struct class_1461d86b0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1461d86b0 
#ifdef __cplusplus
float vf2(struct s_140003340_34 *a2); float vf7(); struct class_1461d86b0 * ctor(); struct s_140d8cef0_41 * vf4(struct s_142457ad0_1 *a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1461d86b0) == 40, "");
#define FD_FIELDS_class_1461d8700 FD_FIELDS_class_1461fecd0 \
    union { \
        struct __attribute__((packed)) { \
            uint8_t _pad_0x1b[5]; \
            uint32_t f0x20_32; \
            uint32_t f0x24_32; \
            uint8_t f0x28_8; \
            uint8_t f0x29_8; \
            uint8_t _pad_0x2a[6]; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x1b[5]; \
            uint64_t f0x20_64; \
            uint16_t f0x28_16; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad2_0x1b[13]; \
            uint32_t f0x28_32; \
        }; \
    };
struct class_1461d8700 { union { struct class_1461d8700_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1461d8700 
#ifdef __cplusplus
int32_t vf2(struct s_1401b6170_1 *a2); int32_t vf7(); struct class_1461d8700 * ctor(); void * vf4(struct s_140013a90_1 *a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1461d8700) == 48, "");
#define FD_FIELDS_class_1461d87a0 FD_FIELDS_class_1461fecd0 \
    uint8_t _pad_0x1b[5]; \
    uint64_t f0x20_64;  \
    uint8_t _pad_0x28[24]; \
    uint32_t f0x40_32; \
    uint8_t _pad_0x44[12];
struct class_1461d87a0 { union { struct class_1461d87a0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1461d87a0 
#ifdef __cplusplus
int8_t vf6(); int8_t vf7(); struct class_1461d87a0 * ctor(); uint128_t vf2(void *a2); uint64_t vf4(struct s_140013a90_1 *a2); void vf8();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1461d87a0) == 80, "");
struct s_14129ca30_1 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14129ca30_1) == 16, "");
struct s_14129ca30_16 {
    uint8_t _pad_0x0[5];
    uint32_t f0x5_32;
    uint8_t f0x9_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14129ca30_16) == 10, "");

struct class_1461d8570;
struct class_1461d85c0;
struct class_1461d8750;
struct class_1461d87f0;
struct class_1461fecd0;
struct s_140013a90_1;
struct s_14129ca30_1;
struct s_14129ca30_16;

extern const uint8_t g_1461d8570[];
extern const uint8_t g_1461d8750[];
extern const uint8_t g_1461fecd0[];

uint64_t sub_14129c7e0(uint64_t a1, struct s_14129c7e0_1 *a2);

#ifdef __cplusplus
}
#endif

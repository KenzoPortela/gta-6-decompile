#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/network/network_14016d020.h"

#define FD_SLOTS_class_1465e8500 \
    fn_t vf0; \
    fn_t vf1;
struct class_1465e8500_vtbl { FD_SLOTS_class_1465e8500 } __attribute__((packed));
_Static_assert(sizeof(struct class_1465e8500_vtbl) == 16, "");
#define FD_SLOTS_class_1465e8510 \
    fn_t vf0; \
    fn_t vf1;
struct class_1465e8510_vtbl { FD_SLOTS_class_1465e8510 } __attribute__((packed));
_Static_assert(sizeof(struct class_1465e8510_vtbl) == 16, "");
#define FD_SLOTS_class_1465e9140 FD_SLOTS_class_1465eaa20
struct class_1465e9140_vtbl { FD_SLOTS_class_1465e9140 } __attribute__((packed));
_Static_assert(sizeof(struct class_1465e9140_vtbl) == 24, "");
#define FD_FIELDS_class_1465e8500 \
    union { \
        struct __attribute__((packed)) { \
            uint32_t f0x8_32; \
            uint32_t f0xc_32; \
        }; \
        struct __attribute__((packed)) { \
            uint64_t f0x8_64; \
        }; \
    };
struct class_1465e8500 { union { struct class_1465e8500_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1465e8500 
#ifdef __cplusplus
struct class_1465e8500 * ctor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1465e8500) == 16, "");
#define FD_FIELDS_class_1465e8510 \
    union { \
        struct __attribute__((packed)) { \
            uint32_t f0x8_32; \
            uint32_t f0xc_32; \
            uint32_t f0x10_32; \
            uint8_t _pad_0x14[4]; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x8[4]; \
            uint64_t f0xc_64; \
        }; \
    };
struct class_1465e8510 { union { struct class_1465e8510_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1465e8510 
#ifdef __cplusplus
struct class_1465e8510 * ctor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1465e8510) == 24, "");
#define FD_FIELDS_class_1465e9140 FD_FIELDS_class_1465eaa20
struct class_1465e9140 { union { struct class_1465e9140_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1465e9140 
#ifdef __cplusplus
struct class_1465e9140 * ctor(); struct class_1465e9140 * deleting_dtor(uint32_t a2); uint64_t vf1(struct s_1400525e0_35 *a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1465e9140) == 112, "");

struct class_1465e9140;

extern const uint8_t g_1465e9140[];

struct class_1465e9140 *sub_1443491d0(void);
void sub_144349200(uint64_t a1, struct class_1465e9140 *a2);

#ifdef __cplusplus
}
#endif

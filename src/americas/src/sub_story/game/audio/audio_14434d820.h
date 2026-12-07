#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/system/system_141c7e7e0.h"

#define FD_SLOTS_class_1465e7d00 FD_SLOTS_class_1465e7c60
struct class_1465e7d00_vtbl { FD_SLOTS_class_1465e7d00 } __attribute__((packed));
_Static_assert(sizeof(struct class_1465e7d00_vtbl) == 32, "");
#define FD_SLOTS_class_1465e9400 FD_SLOTS_class_1465e7d00
struct class_1465e9400_vtbl { FD_SLOTS_class_1465e9400 } __attribute__((packed));
_Static_assert(sizeof(struct class_1465e9400_vtbl) == 32, "");
#define FD_FIELDS_class_1465e7d00 FD_FIELDS_class_1465e7c60 \
    union { \
        struct __attribute__((packed)) { \
            uint8_t _pad_0xd[3]; \
            uint32_t f0x10_32; \
            uint32_t f0x14_32; \
            uint32_t f0x18_32; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0xd[3]; \
            uint64_t f0x10_64; \
        }; \
    };
struct class_1465e7d00 { union { struct class_1465e7d00_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1465e7d00 
#ifdef __cplusplus
struct class_1465e7d00 * ctor(); uint64_t vf2(struct s_1400525e0_35 *a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1465e7d00) == 28, "");
#define FD_FIELDS_class_1465e9400 FD_FIELDS_class_1465e7d00 \
    uint8_t _pad_0x1c[4];
struct class_1465e9400 { union { struct class_1465e9400_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1465e9400 
#ifdef __cplusplus
struct class_1465e9400 * vf1();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1465e9400) == 32, "");

struct class_1465e9400;

extern const uint8_t g_1465e9400[];

struct class_1465e9400 *sub_14434d820(void);

#ifdef __cplusplus
}
#endif

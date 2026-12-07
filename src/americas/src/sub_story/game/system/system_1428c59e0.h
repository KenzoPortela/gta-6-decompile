#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_1462fd418 \
    fn_t vf0_deleting_dtor; \
    fn_t vf1;
struct class_1462fd418_vtbl { FD_SLOTS_class_1462fd418 } __attribute__((packed));
_Static_assert(sizeof(struct class_1462fd418_vtbl) == 16, "");
#define FD_FIELDS_class_1462fd418 \
    union { \
        struct __attribute__((packed)) { \
            uint8_t _pad_0x8[88]; \
            uint64_t f0x60_64; \
            uint32_t f0x68_32; \
            uint8_t _pad_0x6c[4]; \
            uint8_t f0x70_8; \
            uint8_t _pad_0x71[7]; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x8[98]; \
            uint16_t f0x6a_16; \
        }; \
    };
struct class_1462fd418 { union { struct class_1462fd418_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1462fd418 
#ifdef __cplusplus
struct class_1462fd418 * ctor(); struct class_1462fd418 * deleting_dtor(uint32_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1462fd418) == 120, "");

struct class_1462fd418;

extern const uint8_t g_1462fd418[];

struct class_1462fd418 *sub_1428c59e0(void);
void sub_1428c5a10(uint64_t a1, struct class_1462fd418 *a2);

#ifdef __cplusplus
}
#endif

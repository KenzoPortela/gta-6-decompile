#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/system/system_141c7e7e0.h"

#define FD_SLOTS_class_1465e7d20 FD_SLOTS_class_1465e7c60
struct class_1465e7d20_vtbl { FD_SLOTS_class_1465e7d20 } __attribute__((packed));
_Static_assert(sizeof(struct class_1465e7d20_vtbl) == 32, "");
#define FD_SLOTS_class_1465e94c0 FD_SLOTS_class_1465e7d20
struct class_1465e94c0_vtbl { FD_SLOTS_class_1465e94c0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1465e94c0_vtbl) == 32, "");
#define FD_FIELDS_class_1465e7d20 FD_FIELDS_class_1465e7c60 \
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
struct class_1465e7d20 { union { struct class_1465e7d20_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1465e7d20 
#ifdef __cplusplus
struct class_1465e7d20 * ctor(); uint64_t vf2(struct s_1400525e0_35 *a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1465e7d20) == 28, "");
#define FD_FIELDS_class_1465e94c0 FD_FIELDS_class_1465e7d20 \
    uint8_t _pad_0x1c[4];
struct class_1465e94c0 { union { struct class_1465e94c0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1465e94c0 
#ifdef __cplusplus
struct class_1465e94c0 * vf1();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1465e94c0) == 32, "");

struct class_1465e7d20;
struct class_1465e94c0;

extern const uint8_t g_1465e7d20[];
extern const uint8_t g_1465e94c0[];

struct class_1465e94c0 *sub_14434d400(void);
void sub_14434d440(uint64_t a1, struct class_1465e94c0 *a2);

#ifdef __cplusplus
}
#endif

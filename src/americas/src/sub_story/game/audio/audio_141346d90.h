#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/network/network_141912220.h"
#define s_141346df0_2 s_140061300_0

#define FD_SLOTS_class_14647ce50 FD_SLOTS_class_14647cdb0
struct class_14647ce50_vtbl { FD_SLOTS_class_14647ce50 } __attribute__((packed));
_Static_assert(sizeof(struct class_14647ce50_vtbl) == 72, "");
#define FD_SLOTS_class_14647cea0 FD_SLOTS_class_14647ce50
struct class_14647cea0_vtbl { FD_SLOTS_class_14647cea0 } __attribute__((packed));
_Static_assert(sizeof(struct class_14647cea0_vtbl) == 72, "");
#define FD_FIELDS_class_14647ce50 FD_FIELDS_class_14647cdb0 \
    union { \
        struct __attribute__((packed)) { \
            uint8_t _pad_0x20[8]; \
            uint32_t f0x28_32; \
            uint8_t _pad_0x2c[4]; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x20[8]; \
            uint64_t f0x28_64; \
        }; \
    };
struct class_14647ce50 { union { struct class_14647ce50_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14647ce50 
#ifdef __cplusplus
struct class_14647ce50 * ctor(); uint64_t vf3(uint64_t a2, struct s_140061300_0 *a3);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14647ce50) == 48, "");
#define FD_FIELDS_class_14647cea0 FD_FIELDS_class_14647ce50 \
    uint32_t f0x30_32; \
    uint32_t f0x34_32; \
    uint64_t f0x38_64;
struct class_14647cea0 { union { struct class_14647cea0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14647cea0 
#ifdef __cplusplus
struct class_14647cea0 * deleting_dtor(uint32_t a2); uint64_t vf3(uint64_t a2, struct s_140061300_0 *a3); void dtor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14647cea0) == 64, "");

struct class_14647ce50;
struct class_14647cea0;
struct s_140061300_0;


#ifdef __cplusplus
}
#endif

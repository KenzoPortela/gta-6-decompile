#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/peds/peds_140486630.h"

#define FD_SLOTS_class_14670dcf0 FD_SLOTS_class_1463cd890
struct class_14670dcf0_vtbl { FD_SLOTS_class_14670dcf0 } __attribute__((packed));
_Static_assert(sizeof(struct class_14670dcf0_vtbl) == 392, "");
#define FD_FIELDS_class_14670dcf0 FD_FIELDS_class_1463cd890 \
    union { \
        struct __attribute__((packed)) { \
            uint8_t f0x98_8; \
            uint8_t f0x99_8; \
            uint8_t _pad_0x9a[2]; \
            uint32_t f0x9c_32; \
        }; \
        struct __attribute__((packed)) { \
            uint16_t f0x98_16; \
        }; \
    };
struct class_14670dcf0 { union { struct class_14670dcf0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14670dcf0 
#ifdef __cplusplus
int32_t vf7(); uint64_t vf41(uint64_t a2, uint32_t a3); void sub_144c85d70(); void sub_144c85e00(); void sub_144c86710(); void vf3(uint64_t a2, uint8_t a3); void vf40(uint64_t a2, uint32_t a3); void vf42(uint64_t a2, uint32_t a3); void vf5();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14670dcf0) == 160, "");

struct class_14670dcf0;

extern const uint8_t g_14670dcf0[];

struct class_14670dcf0 *sub_144c857b0(uint64_t a1);
struct class_14670dcf0 *sub_144c85800(uint64_t a1, void *a2);

#ifdef __cplusplus
}
#endif

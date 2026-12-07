#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/peds/peds_140486630.h"

#define FD_SLOTS_class_1467178b0 FD_SLOTS_class_1463cd890
struct class_1467178b0_vtbl { FD_SLOTS_class_1467178b0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1467178b0_vtbl) == 392, "");
#define FD_FIELDS_class_1467178b0 FD_FIELDS_class_1463cd890 \
    union { \
        struct __attribute__((packed)) { \
            uint8_t f0x98_8; \
            uint8_t _pad_0x99[7]; \
        }; \
        struct __attribute__((packed)) { \
            uint32_t f0x98_32; \
        }; \
    };
struct class_1467178b0 { union { struct class_1467178b0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1467178b0 
#ifdef __cplusplus
void vf40(uint64_t a2, uint32_t a3); void vf42(void *a2, uint32_t a3); void vf5();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1467178b0) == 160, "");

struct class_1467178b0;

extern const uint8_t g_1467178b0[];

struct class_1467178b0 *sub_144c396c0(uint64_t a1);
struct class_1467178b0 *sub_144c39700(uint64_t a1, void *a2);

#ifdef __cplusplus
}
#endif

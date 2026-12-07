#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/audio/audio_14194c170.h"
#define s_140e4ef80_2 s_140006c10_32

#define FD_SLOTS_class_1465fec70 FD_SLOTS_class_1465fec10
struct class_1465fec70_vtbl { FD_SLOTS_class_1465fec70 } __attribute__((packed));
_Static_assert(sizeof(struct class_1465fec70_vtbl) == 24, "");
#define FD_FIELDS_class_1465fec70 FD_FIELDS_class_1465fec10 \
    union { \
        struct __attribute__((packed)) { \
            uint8_t _pad_0xa[6]; \
            uint32_t f0x10_32; \
            uint32_t f0x14_32; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0xa[6]; \
            uint64_t f0x10_64; \
        }; \
    };
struct class_1465fec70 { union { struct class_1465fec70_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1465fec70 
#ifdef __cplusplus
int32_t vf1(uint64_t a2, struct s_140006c10_32 *a3); struct class_1465fec70 * ctor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1465fec70) == 24, "");

struct class_1465fec70;
struct s_140006c10_32;


#ifdef __cplusplus
}
#endif

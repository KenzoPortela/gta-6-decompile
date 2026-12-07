#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/peds/peds_140486630.h"

#define FD_SLOTS_class_146701810 FD_SLOTS_class_1463cd890
struct class_146701810_vtbl { FD_SLOTS_class_146701810 } __attribute__((packed));
_Static_assert(sizeof(struct class_146701810_vtbl) == 392, "");
#define FD_FIELDS_class_146701810 FD_FIELDS_class_1463cd890 \
    union { \
        struct __attribute__((packed)) { \
            uint64_t f0x98_64;  \
            uint8_t f0xa0_8; \
            uint8_t f0xa1_8; \
            uint8_t _pad_0xa2[6]; \
            uint64_t f0xa8_64; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x98[8]; \
            uint16_t f0xa0_16; \
        }; \
    };
struct class_146701810 { union { struct class_146701810_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146701810 
#ifdef __cplusplus
int32_t vf44(); struct class_146701810 * ctor(uint64_t a2); struct class_146701810 * deleting_dtor(uint32_t a2); uint64_t sub_144c80780(struct s_140007de0_32 *a2); void sub_144c805d0(); void sub_144c80640(struct s_1402422a0_32 *a2); void vf40(struct s_1402422a0_32 *a2, uint32_t a3); void vf41(struct s_1402422a0_32 *a2, uint32_t a3); void vf42(uint64_t a2, uint32_t a3); void vf5();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146701810) == 176, "");

struct class_146701810;

extern const uint8_t g_146701810[];

uint64_t sub_144c803e0(uint64_t a1);
struct class_146701810 *sub_144c80410(uint64_t a1, void *a2);

#ifdef __cplusplus
}
#endif

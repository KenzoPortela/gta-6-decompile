#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/peds/peds_140486630.h"

#define FD_SLOTS_class_146711cb0 FD_SLOTS_class_1463cd890
struct class_146711cb0_vtbl { FD_SLOTS_class_146711cb0 } __attribute__((packed));
_Static_assert(sizeof(struct class_146711cb0_vtbl) == 392, "");
#define FD_FIELDS_class_146711cb0 FD_FIELDS_class_1463cd890 \
    union { \
        struct __attribute__((packed)) { \
            uint8_t f0x98_8; \
            uint8_t f0x99_8; \
            uint8_t f0x9a_8; \
            uint8_t _pad_0x9b[5]; \
        }; \
        struct __attribute__((packed)) { \
            uint32_t f0x98_32; \
        }; \
    };
struct class_146711cb0 { union { struct class_146711cb0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146711cb0 
#ifdef __cplusplus
void vf40(struct s_140b37f20_1 *a2, uint32_t a3); void vf41(uint64_t a2, uint32_t a3); void vf42(struct s_140b37f20_1 *a2, uint32_t a3); void vf5();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146711cb0) == 160, "");

struct class_146711cb0;

extern const uint8_t g_146711cb0[];

struct class_146711cb0 *sub_144c6f6d0(uint64_t a1);
struct class_146711cb0 *sub_144c6f710(uint64_t a1, void *a2);

#ifdef __cplusplus
}
#endif

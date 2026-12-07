#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/renderer/renderer_144cb1090.h"

#define FD_SLOTS_class_146720630 FD_SLOTS_class_14671ebd0
struct class_146720630_vtbl { FD_SLOTS_class_146720630 } __attribute__((packed));
_Static_assert(sizeof(struct class_146720630_vtbl) == 40, "");
#define FD_FIELDS_class_146720630 FD_FIELDS_class_14671ebd0 \
    union { \
        struct __attribute__((packed)) { \
            uint64_t f0xa0_64; \
            uint32_t f0xa8_32; \
            uint8_t _pad_0xac[4]; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0xa0[10]; \
            uint16_t f0xaa_16; \
        }; \
    };
struct class_146720630 { union { struct class_146720630_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146720630 
#ifdef __cplusplus
struct class_146720630 * deleting_dtor(uint32_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146720630) == 176, "");

struct class_146720630;

extern const uint8_t g_146720630[];

struct class_146720630 *sub_144cb1440(void);
void sub_144cb1490(uint64_t a1, struct class_146720630 *a2);

#ifdef __cplusplus
}
#endif

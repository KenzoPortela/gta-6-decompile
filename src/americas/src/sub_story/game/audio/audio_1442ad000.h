#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/audio/audio_1442ac870.h"
#define s_1442ad040_32 s_140001550_32
#define s_1442ad040_33 s_140003a10_33
#define s_1442ad040_34 s_140003fc0_33

#define FD_SLOTS_class_1465d1350 FD_SLOTS_class_1465d10c0
struct class_1465d1350_vtbl { FD_SLOTS_class_1465d1350 } __attribute__((packed));
_Static_assert(sizeof(struct class_1465d1350_vtbl) == 56, "");
#define FD_FIELDS_class_1465d1350 FD_FIELDS_class_1465d10c0 \
    union { \
        struct __attribute__((packed)) { \
            uint8_t _pad_0x14[4]; \
            uint32_t f0x18_32; \
            uint32_t f0x1c_32; \
            uint8_t f0x20_8; \
            uint8_t _pad_0x21[7]; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x14[4]; \
            uint64_t f0x18_64; \
        }; \
    };
struct class_1465d1350 { union { struct class_1465d1350_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1465d1350 
#ifdef __cplusplus
struct class_1465d1350 * ctor(); uint64_t vf1(struct s_14004dc20_0 *a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1465d1350) == 40, "");

struct class_1465d1350;

extern const uint8_t g_1465d1350[];

struct class_1465d1350 *sub_1442ad000(void);
void sub_1442ad030(uint64_t a1, struct class_1465d1350 *a2);

#ifdef __cplusplus
}
#endif

#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/script/script_142945600.h"
#define s_142945280_0 s_1429450a0_0

#define FD_SLOTS_class_146302d90 FD_SLOTS_class_146302d60
struct class_146302d90_vtbl { FD_SLOTS_class_146302d90 } __attribute__((packed));
_Static_assert(sizeof(struct class_146302d90_vtbl) == 32, "");
#define FD_SLOTS_class_146302db0 FD_SLOTS_class_146302d60
struct class_146302db0_vtbl { FD_SLOTS_class_146302db0 } __attribute__((packed));
_Static_assert(sizeof(struct class_146302db0_vtbl) == 32, "");
#define FD_FIELDS_class_146302d90 FD_FIELDS_class_146302d60
struct class_146302d90 { union { struct class_146302d90_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146302d90 
#ifdef __cplusplus
uint64_t vf1();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146302d90) == 64, "");
#define FD_FIELDS_class_146302db0 FD_FIELDS_class_146302d60 \
    union { \
        struct __attribute__((packed)) { \
            uint8_t f0x40_8; \
            uint8_t _pad_0x41[7]; \
            uint64_t f0x48_64;  \
            uint64_t f0x50_64;  \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x40[20]; \
            uint32_t f0x54_32; \
        }; \
    };
struct class_146302db0 { union { struct class_146302db0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146302db0 
#ifdef __cplusplus
struct class_146302db0 * deleting_dtor(uint32_t a2); void vf1();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146302db0) == 88, "");
struct s_1429450a0_0 {
    uint8_t _pad_0x0[4];
    uint32_t f0x4_32;
    uint64_t f0x8_64;
    uint32_t f0x10_32;
    uint32_t f0x14_32;
    uint64_t f0x18_64;
    uint32_t f0x20_32;
    uint32_t f0x24_32;
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1429450a0_0) == 48, "");

struct class_146302d90;
struct class_146302db0;
struct s_1429450a0_0;
struct s_1429450a0_0;

extern const uint8_t g_146302d90[];
extern const uint8_t g_146302db0[];

uint64_t class_1461a4b20__vf15(uint64_t a1, struct s_1429450a0_0 *a2, uint8_t a3);
struct class_146302d90 *sub_1429450a0(struct s_1429450a0_0 *a1);
struct class_146302db0 *sub_142945280(struct s_142945280_0 *a1);

#ifdef __cplusplus
}
#endif

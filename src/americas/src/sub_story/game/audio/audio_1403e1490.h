#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/scene/scene_1400042c0.h"

#define FD_SLOTS_class_1462e3f50 FD_SLOTS_class_146186550
struct class_1462e3f50_vtbl { FD_SLOTS_class_1462e3f50 } __attribute__((packed));
_Static_assert(sizeof(struct class_1462e3f50_vtbl) == 136, "");
#define FD_FIELDS_class_1462e3f50 FD_FIELDS_class_146186550 \
    union { \
        struct __attribute__((packed)) { \
            uint8_t _pad_0x480[32]; \
            uint64_t f0x4a0_64;  \
            uint8_t _pad_0x4a8[80]; \
            uint64_t f0x4f8_64;  \
            uint8_t _pad_0x500[136]; \
            uint64_t f0x588_64;  \
            uint32_t f0x590_32; \
            uint8_t _pad_0x594[4]; \
            uint16_t f0x598_16; \
            uint16_t f0x59a_16; \
            uint16_t f0x59c_16; \
            uint16_t f0x59e_16; \
            uint8_t _pad_0x5a0[1]; \
            uint8_t f0x5a1_8; \
            uint8_t _pad_0x5a2[1086]; \
            uint64_t f0x9e0_64;  \
            uint64_t f0x9e8_64;  \
            uint64_t f0x9f0_64;  \
            uint8_t _pad_0x9f8[168]; \
            uint64_t f0xaa0_64;  \
            uint64_t f0xaa8_64;  \
            uint64_t f0xab0_64;  \
            uint8_t _pad_0xab8[168]; \
            uint64_t f0xb60_64;  \
            uint64_t f0xb68_64;  \
            uint64_t f0xb70_64;  \
            uint8_t _pad_0xb78[1392]; \
            union { uint64_t f0x10e8_64; struct class_1462e3f50 *f0x10e8_p; }; \
            uint64_t f0x10f0_64; \
            uint8_t _pad_0x10f8[16]; \
            uint64_t f0x1108_64;  \
            uint32_t f0x1110_32; \
            uint32_t f0x1114_32; \
            uint32_t f0x1118_32; \
            uint32_t f0x111c_32; \
            uint32_t f0x1120_32; \
            uint8_t f0x1124_8; \
            uint8_t f0x1125_8; \
            uint8_t f0x1126_8; \
            uint8_t f0x1127_8; \
            uint32_t f0x1128_32; \
            uint32_t f0x112c_32; \
            uint32_t f0x1130_32; \
            uint32_t f0x1134_32; \
            uint32_t f0x1138_32; \
            uint32_t f0x113c_32; \
            uint32_t f0x1140_32; \
            uint8_t _pad_0x1144[4]; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x480[274]; \
            uint16_t f0x592_16; \
        }; \
    };
struct class_1462e3f50 { union { struct class_1462e3f50_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1462e3f50 
#ifdef __cplusplus
struct class_1462e3f50 * ctor(); struct class_1462e3f50 * deleting_dtor(uint32_t a2); uint64_t vf3(void *a2); void sub_1403e14a0(); void sub_140547b00(); void sub_14067ec50(); void sub_142724ee0(); void sub_142725140(); void sub_142725250(); void sub_142742010(); void sub_142742050(); void sub_14596b5e0(struct s_1405a6a00_1 *a2, uint64_t a3); void sub_145ccabb0();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1462e3f50) == 4424, "");
struct s_1403e14a0_0 {
    uint8_t _pad_0x0[4396];
    uint32_t f0x112c_32;
    uint32_t f0x1130_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1403e14a0_0) == 4404, "");

struct class_1462e3f50;

void sub_1403e1490(void);

#ifdef __cplusplus
}
#endif

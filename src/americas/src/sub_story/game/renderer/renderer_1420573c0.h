#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/renderer/renderer_140a21470.h"
#define s_1420573c0_1 s_140086830_43
#define s_1420573c0_32 s_140001440_32
#define s_1420573c0_33 s_14061ad70_35
#define s_1420573c0_35 s_14012d160_32
#define s_1420573c0_36 s_140576e10_35
#define s_1420573c0_37 s_140001440_32

#define FD_SLOTS_class_14650c530 FD_SLOTS_class_14650a740
struct class_14650c530_vtbl { FD_SLOTS_class_14650c530 } __attribute__((packed));
_Static_assert(sizeof(struct class_14650c530_vtbl) == 80, "");
#define FD_FIELDS_class_14650c530 FD_FIELDS_class_14650a740 \
    uint8_t _pad_0xc[4]; \
    uint32_t f0x10_32; \
    uint8_t f0x14_8; \
    uint8_t _pad_0x15[3];
struct class_14650c530 { union { struct class_14650c530_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14650c530 
#ifdef __cplusplus
int8_t vf5(struct s_140086830_43 *a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14650c530) == 24, "");
struct s_1420573c0_34 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[272];
    uint64_t f0x128_64;
    uint8_t _pad_0x130[1216];
    uint64_t f0x5f0_64;
    uint8_t _pad_0x5f8[88];
    uint64_t f0x650_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1420573c0_34) == 1624, "");

struct class_14650c530;
struct s_140086830_43;


#ifdef __cplusplus
}
#endif

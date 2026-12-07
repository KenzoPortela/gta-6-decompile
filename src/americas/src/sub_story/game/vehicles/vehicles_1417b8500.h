#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/renderer/renderer_14015c7e0.h"
#define s_1417b8520_32 s_140007b80_0

#define FD_SLOTS_class_1463cb6a8 FD_SLOTS_class_146187b70
struct class_1463cb6a8_vtbl { FD_SLOTS_class_1463cb6a8 } __attribute__((packed));
_Static_assert(sizeof(struct class_1463cb6a8_vtbl) == 16, "");
#define FD_FIELDS_class_1463cb6a8 FD_FIELDS_class_146187b70
struct class_1463cb6a8 { union { struct class_1463cb6a8_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1463cb6a8 
#ifdef __cplusplus
struct class_1466503a0 * vf1();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1463cb6a8) == 4232, "");
struct s_1417b8500_16 {
    uint8_t _pad_0x0[2352];
    uint64_t f0x930_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417b8500_16) == 2360, "");
struct s_1417b8520_0 {
    uint8_t _pad_0x0[1696];
    uint64_t f0x6a0_64;
    uint8_t _pad_0x6a8[16];
    uint64_t f0x6b8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417b8520_0) == 1728, "");
struct s_1417b8520_33 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417b8520_33) == 24, "");

struct class_1463cb6a8;
struct class_1466503a0;
struct s_1417b8520_0;

uint64_t sub_1417b8520(struct s_1417b8520_0 *a1);

#ifdef __cplusplus
}
#endif

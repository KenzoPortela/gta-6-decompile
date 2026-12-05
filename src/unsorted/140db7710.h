#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "unsorted/140062dd0.h"
#define s_140db7900_32 s_140063110_33
#define s_140db7710_32 s_1401bc750_32
#define s_140db7710_33 s_14003aff0_32
#define s_140db79b0_2 s_140055dd0_32

#define FD_SLOTS_class_14668b860 FD_SLOTS_class_14668b560
struct class_14668b860_vtbl { FD_SLOTS_class_14668b860 } __attribute__((packed));
_Static_assert(sizeof(struct class_14668b860_vtbl) == 184, "");
#define FD_SLOTS_class_146677980 FD_SLOTS_class_14668b860
struct class_146677980_vtbl { FD_SLOTS_class_146677980 } __attribute__((packed));
_Static_assert(sizeof(struct class_146677980_vtbl) == 184, "");
#define FD_FIELDS_class_14668b860 FD_FIELDS_class_14668b560
struct class_14668b860 { union { struct class_14668b860_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14668b860 
#ifdef __cplusplus
struct class_14668b860 * ctor(void *a2); struct class_14668b860 * vf0(uint32_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14668b860) == 248, "");
#define FD_FIELDS_class_146677980 FD_FIELDS_class_14668b860
struct class_146677980 { union { struct class_146677980_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146677980 
#ifdef __cplusplus
void vf4();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146677980) == 248, "");
struct s_140db7710_0 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint8_t _pad_0x10[2340];
    uint32_t f0x934_32;
    uint64_t f0x938_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140db7710_0) == 2368, "");
struct s_140db7870_32 {
    uint8_t _pad_0x0[48];
    uint64_t f0x30_64;
    uint8_t _pad_0x38[16];
    uint64_t f0x48_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140db7870_32) == 80, "");
struct s_140db7870_33 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[8];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140db7870_33) == 24, "");
#define s_140db7900_0 class_146676680
#define s_140db7900_1 class_146676680

struct class_146677980;
struct class_14668b860;
struct s_140db7710_0;
#define s_140db7900_0 class_146676680
struct class_146676680;
#define s_140db7900_1 class_146676680
struct class_146676680;
struct s_140055dd0_32;

extern const uint8_t g_146677980[];
extern const uint8_t g_14668b860[];

struct class_146677980 *sub_140db7710(struct s_140db7710_0 *a1, uint8_t a2);
void sub_140db7870(void *a1, uint32_t a2);
void sub_140db7900(struct s_140db7900_0 *a1, struct s_140db7900_1 *a2);
void sub_140db79b0(uint32_t a1, void *a2, struct s_140db79b0_2 *a3);

#ifdef __cplusplus
}
#endif

#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1403568b0.h"
#include "americas/src/sub_story/game/system/system_14066ecb0.h"
#define s_140c71760_1 s_140356ce0_32
#define s_140c717e0_1 s_140356ce0_32
#define s_140c717e0_33 s_1407392d0_32
#define s_140c717e0_32 s_1407392d0_33
#define s_140c71550_32 s_140742230_33
#define s_140c71550_33 s_140742230_33
#define s_140c716a0_33 s_140007210_32
#define s_140c716a0_34 s_140007210_32

#define FD_SLOTS_class_1465b6d90 FD_SLOTS_class_1465bc470
struct class_1465b6d90_vtbl { FD_SLOTS_class_1465b6d90 } __attribute__((packed));
_Static_assert(sizeof(struct class_1465b6d90_vtbl) == 248, "");
#define FD_SLOTS_class_1466415c0 FD_SLOTS_class_146641560
struct class_1466415c0_vtbl { FD_SLOTS_class_1466415c0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1466415c0_vtbl) == 24, "");
#define FD_SLOTS_class_146641990 FD_SLOTS_class_146641560
struct class_146641990_vtbl { FD_SLOTS_class_146641990 } __attribute__((packed));
_Static_assert(sizeof(struct class_146641990_vtbl) == 24, "");
#define FD_FIELDS_class_1465b6d90 FD_FIELDS_class_1465bc470
struct class_1465b6d90 { union { struct class_1465b6d90_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1465b6d90 
#ifdef __cplusplus
int8_t vf29(); struct class_1465b6d90 * ctor(struct class_1466415c0 *a2); struct class_1465b6d90 * vf0(uint32_t a2); void vf19(uint32_t a2); void vf20(uint32_t a2); void vf21();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1465b6d90) == 187, "");
#define FD_FIELDS_class_1466415c0 FD_FIELDS_class_146641560 \
    uint8_t _pad_0x48[48]; \
    uint64_t f0x78_64;  \
    uint64_t f0x80_64;  \
    uint64_t f0x88_64;  \
    uint64_t f0x90_64;  \
    uint8_t _pad_0x98[8];
struct class_1466415c0 { union { struct class_1466415c0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1466415c0 
#ifdef __cplusplus
struct class_1465b6d90 * vf1(); struct class_1466415c0 * ctor(); struct class_1466415c0 * deleting_dtor(uint32_t a2); void dtor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1466415c0) == 160, "");
#define FD_FIELDS_class_146641990 FD_FIELDS_class_146641560 \
    uint8_t _pad_0x48[16]; \
    uint64_t f0x58_64;
struct class_146641990 { union { struct class_146641990_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146641990 
#ifdef __cplusplus
struct class_1465b6780 * vf1(); struct class_146641990 * ctor(); struct class_146641990 * deleting_dtor(uint32_t a2); void dtor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146641990) == 96, "");
struct s_140c716a0_32 {
    uint8_t _pad_0x0[48];
    uint64_t f0x30_64;
    uint64_t f0x38_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c716a0_32) == 64, "");
#define s_140c714b0_32 class_146628a10
#define s_140c71600_32 class_146628a10
#define s_140c718a0_1 class_1466415c0
#define s_140c71550_1 class_146641990
#define s_140c719b0_1 class_146641990
#define s_140c717e0_0 class_1466c83b0

struct class_1465b6780;
struct class_1465b6d90;
struct class_1465b76e0;
struct class_1465bc470;
struct class_1465bc770;
struct class_1466415c0;
struct class_146641990;
struct class_1466c83b0;
struct s_140356ce0_32;
#define s_140c717e0_0 class_1466c83b0
struct class_1466c83b0;
struct s_140356ce0_32;

extern const uint8_t g_1465b6780[];
extern const uint8_t g_1465b6d90[];
extern const uint8_t g_1465b76e0[];
extern const uint8_t g_1465bc470[];
extern const uint8_t g_1465bc770[];

void sub_140c717e0(struct s_140c717e0_0 *a1, struct s_140c717e0_1 *a2);

#ifdef __cplusplus
}
#endif

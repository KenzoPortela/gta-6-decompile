#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/renderer/alphaOit.h"
#define s_140033cc0_32 s_140001550_32
#define s_140033cc0_33 s_140003a10_33
#define s_140033cc0_37 s_140003a10_33
#define s_140033cc0_39 s_140003a10_33
#define s_140033cc0_40 s_140003a10_33
#define s_140033cc0_41 s_140003a10_33
#define s_140033cc0_43 s_14002eb40_36
#define s_140033cc0_44 s_140003a10_33
#define s_140033cc0_45 s_140003a10_33
#define s_140033cc0_47 s_140003a10_33
#define s_140033cc0_48 s_140003a10_33
#define s_140033cc0_49 s_140003a10_33
#define s_140033cc0_50 s_140003a10_33
#define s_140033cc0_51 s_140003a10_33
#define s_140033cc0_52 s_140003a10_33
#define s_140033cc0_53 s_140003a10_33
#define s_140033cc0_54 s_140003a10_33

#define FD_SLOTS_class_146202ec0 FD_SLOTS_class_1465f6fa0
struct class_146202ec0_vtbl { FD_SLOTS_class_146202ec0 } __attribute__((packed));
_Static_assert(sizeof(struct class_146202ec0_vtbl) == 8, "");
#define FD_FIELDS_class_146202ec0 FD_FIELDS_class_1465f6fa0
struct class_146202ec0 { union { struct class_146202ec0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146202ec0 
#ifdef __cplusplus
struct class_146202ec0 * deleting_dtor(uint32_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146202ec0) == 72, "");
struct s_140033cc0_34 {
    uint8_t _pad_0x0[4776];
    uint64_t f0x12a8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140033cc0_34) == 4784, "");
struct s_140033cc0_35 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[36];
            uint8_t f0x24_8;
            uint8_t _pad_0x25[55835];
            uint64_t f0xda40_64;
            uint8_t _pad_0xda48[24];
            uint64_t f0xda60_64;
            uint8_t _pad_0xda68[18616];
            uint64_t f0x12320_64;
            uint64_t f0x12328_64;
            uint8_t _pad_0x12330[77];
            uint8_t f0x1237d_8;
            uint8_t _pad_0x1237e[127];
            uint8_t f0x123fd_8;
            uint8_t _pad_0x123fe[290];
            uint64_t f0x12520_64;
            uint8_t _pad_0x12528[8];
            uint32_t f0x12530_32;
            uint8_t _pad_0x12534[260];
            uint64_t f0x12638_64;
            uint8_t _pad_0x12640[258];
            uint8_t f0x12742_8;
            uint8_t _pad_0x12743[217789];
            uint64_t f0x47a00_64;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[75042];
            uint8_t f0x12522_8;
            uint8_t f0x12523_8;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140033cc0_35) == 293384, "");
struct s_140033cc0_36 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[105];
    uint8_t f0x79_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140033cc0_36) == 122, "");
struct s_140033cc0_38 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[72];
            uint64_t f0x48_64;
            uint64_t f0x50_64;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[86];
            uint8_t f0x56_8;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140033cc0_38) == 88, "");
struct s_140033cc0_42 {
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
    uint16_t f0xc_16;
    uint8_t _pad_0xe[10];
    uint64_t f0x18_64;
    uint8_t _pad_0x20[8];
    uint64_t f0x28_64;
    uint8_t _pad_0x30[16];
    uint64_t f0x40_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140033cc0_42) == 72, "");
struct s_140033cc0_46 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[69];
    uint8_t f0x55_8;
    uint8_t _pad_0x56[194];
    uint64_t f0x118_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140033cc0_46) == 288, "");
#define s_140033cc0_0 class_146202ec0

#define s_140033cc0_0 class_146202ec0
struct class_146202ec0;

int32_t sub_140033cc0(struct s_140033cc0_0 *a1, void *a2);

#ifdef __cplusplus
}
#endif

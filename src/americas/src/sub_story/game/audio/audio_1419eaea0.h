#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/system/system_140b0af20.h"
#define s_1419eb1e0_34 s_14019c3e0_33
#define s_1419eaea0_33 s_1406052b0_33
#define s_1419eaea0_1 s_14001de10_33
#define s_1419eb1e0_1 s_14032b580_0
#define s_1419eb1e0_33 s_1400580f0_0
#define s_1419eb1e0_35 s_140088aa0_34
#define s_1419eb1e0_36 s_14001bfc0_32
#define s_1419eb1e0_37 s_140327740_34
#define s_1419eb1e0_38 s_140088aa0_34
#define s_1419eb1e0_39 s_14001bfc0_32
#define s_1419eb1e0_40 s_140137a60_0
#define s_1419eb1e0_41 s_14001bfc0_32
#define s_1419eb1e0_42 s_1406efa50_0
#define s_1419eb1e0_43 s_14001bfc0_32
#define s_1450128a0_0 s_14019c3e0_33

#define FD_SLOTS_class_14669f950 FD_SLOTS_class_14669fae0
struct class_14669f950_vtbl { FD_SLOTS_class_14669f950 } __attribute__((packed));
_Static_assert(sizeof(struct class_14669f950_vtbl) == 88, "");
#define FD_FIELDS_class_14669f950 FD_FIELDS_class_14669fae0 \
    union { \
        struct __attribute__((packed)) { \
            uint64_t f0x8_64; \
            uint64_t f0x10_64; \
            uint64_t f0x18_64; \
            uint32_t f0x20_32; \
            uint8_t _pad_0x24[8]; \
            uint32_t f0x2c_32; \
            uint32_t f0x30_32; \
            uint32_t f0x34_32; \
            uint32_t f0x38_32; \
            uint32_t f0x3c_32; \
            uint32_t f0x40_32; \
            uint32_t f0x44_32; \
            uint8_t _pad_0x48[8]; \
            uint32_t f0x50_32; \
            uint8_t _pad_0x54[4]; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x8[40]; \
            uint64_t f0x30_64; \
        }; \
    };
struct class_14669f950 { union { struct class_14669f950_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14669f950 
#ifdef __cplusplus
struct class_14669f950 * deleting_dtor(uint32_t a2); void vf1(struct s_14001de10_33 *a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14669f950) == 88, "");
#define s_1419eaea0_32 class_146696f80
#define s_1419eb1e0_32 class_146696f80
#define s_1419eaff0_0 class_14669f950
#define s_1419eb0b0_0 class_14669f950
#define s_1419eb1e0_0 class_14669f950

struct class_146699020;
struct class_14669f950;
struct s_14001de10_33;
struct s_14019c3e0_33;

int32_t sub_1419eafc0(struct class_14669f950 *a1, struct s_1450128a0_0 *a2, uint32_t a3, uint32_t a4);
void sub_1419eaff0(struct class_14669f950 *a1, struct class_146699020 *a2);
void sub_1419eb0b0(struct class_14669f950 *a1, struct class_146699020 *a2);
void sub_1419eb1e0(struct class_14669f950 *a1, struct class_146699020 *a2);

#ifdef __cplusplus
}
#endif

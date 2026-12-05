#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1409e2950_35 s_140004430_0
#define s_1409e2950_32 s_140001550_32
#define s_1409e2950_33 s_140003a10_33
#define s_1409e2950_36 s_140003a10_33
#define s_1409e2950_37 s_140003a10_33
#define s_1409e2950_38 s_140057c80_38
#define s_1409e2950_39 s_140003a10_33
#define s_1409e2950_40 s_140006c10_32
#define s_1409e2950_41 s_140003a10_33
#define s_1409e2950_42 s_140003a10_33
#define s_1409e2950_44 s_14002eb40_36
#define s_1409e2950_45 s_14002eb40_36
#define s_1409e2950_46 s_140003a10_33
#define s_1409e2950_47 s_14002eb40_36
#define s_1409e2950_48 s_140003a10_33
#define s_1409e2950_49 s_14002eb40_36
#define s_1409e2950_50 s_140003a10_33
#define s_1409e2950_51 s_14002eb40_36
#define s_1409e2950_53 s_14002eb40_36
#define s_1409e2950_54 s_140003a10_33
#define s_1409e2950_55 s_140003a10_33
#define s_1409e2950_56 s_140003a10_33

struct s_1409e2950_34 {
    uint8_t _pad_0x0[4328];
    uint64_t f0x10e8_64;
    uint8_t _pad_0x10f0[440];
    uint64_t f0x12a8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409e2950_34) == 4784, "");
struct s_1409e2950_43 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409e2950_43) == 16, "");
struct s_1409e2950_52 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409e2950_52) == 16, "");

int8_t sub_1409e2950(void);

#ifdef __cplusplus
}
#endif
